/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct AnaFileIds {
    int group, kind, fileNo, unk_C, unk_10;
} AnaFileIds;
extern MessageSystem *gMessage;
extern u16 *ReadFileAndUncomp(int, AnaFileIds *, int *, int);
extern void OS_FreeToHeap(int, int, void *);

void putOneSomeFrame(int frameNo, u16 *dst, int flip, int screen) {
    int size;
    AnaFileIds ids;
    u32 paletteBits;
    u16 *src;
    int windowOffset = screen * 0xd0;
    paletteBits      = ((u32) ((MessageSystem *) ((char *) gMessage + windowOffset))->win0FramePalette) << 28;
    ids.group        = 5;
    ids.kind         = 5;
    ids.fileNo       = frameNo;
    src              = ReadFileAndUncomp(3, &ids, &size, 5);
    if (flip == 0) {
        int i = 0;
        do {
            u16 entry = src[i];
            int tile  = entry & 0x3ff;
            if (tile != 0) {
                if (tile < 0x80) {
                    *dst = ((entry + ((MessageSystem *) ((char *) gMessage + windowOffset))->win0FirstTile) & 0xfff) |
                           (paletteBits >> 16);
                } else {
                    *dst = 0;
                }
            }
            i++;
            dst++;
        } while (i < 0x300);
    } else {
        int i = 0;
        do {
            u16 entry = src[i];
            int tile  = entry & 0x3ff;
            if (tile != 0) {
                int flipped = ((entry + ((MessageSystem *) ((char *) gMessage + windowOffset))->win0FirstTile) & 0xfff) |
                              (paletteBits >> 16);
                flipped ^= 0x400;
                if (tile >= 0x80) {
                    flipped = 0;
                }
                (dst + (0x1f - (i & 0x1f)))[i & ~0x1f] = flipped;
            }
            i++;
        } while (i < 0x300);
    }
    if (src != 0) {
        OS_FreeToHeap(0, -1, src);
    }
}
