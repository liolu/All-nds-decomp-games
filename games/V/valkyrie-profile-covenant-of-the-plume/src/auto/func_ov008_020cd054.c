/* compiler: 2.0/sp2p2 */
#include "m2c.h"

/* Tile map buffer copied to VRAM when dirty. */
typedef struct MapBuffer {
    /* 0x000 */ s32 unk_00;
    /* 0x004 */ u16 map[32][32];
    /* 0x804 */ s32 unk_804[3];
    /* 0x810 */ u8 dirty;
} MapBuffer;

/* Copies a rectangle of a 32 tiles wide map; palette 0xFF keeps the source palette. */
void func_ov008_020cd054(MapBuffer *self, int x, int y, int srcX, int srcY, int width, int height, u16 *tiles, int palette) {
    u16 *dstRow;
    u16 *srcRow;
    u16 *src;
    u16 *dst;
    u8 i;
    u8 j;

    dstRow = &self->map[y][x];
    srcRow = &tiles[srcX + srcY * 32];
    for (i = 0; i < height; i++) {
        src = srcRow;
        dst = dstRow;
        for (j = 0; j < width; j++) {
            if (palette != 0xFF) {
                *dst++ = *src++ | (palette << 12);
            } else {
                *dst++ = *src++;
            }
        }
        srcRow += 32;
        dstRow += 32;
    }
    self->dirty = 1;
}
