/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
#include "ov109_state.h"

u16 *ReadShipsCompFile(s32, s32, s32 *);
void OS_FreeToHeap(s32, s32, void *);
void DeleteNameByNoAnimeObjByID(s32, s32, s32);
typedef struct ShipHelpFlags {
    u32 unk_0 : 4;
    u32 helpShown : 1;
    u32 unk_5 : 27;
} ShipHelpFlags;

void DeleteHelpInShip(void) {
    u16 *file;
    u16 *src;
    u16 *dst;
    s32 size;
    s32 i;
    ShipHelpFlags *flags = (ShipHelpFlags *) gShipScreen;
    if (flags->helpShown) {
        flags->helpShown       = 0;
        file                   = ReadShipsCompFile(2, 9, &size);
        gShipScreen->mapDirtyB = 1;
        dst                    = gShipScreen->mapBufferB;
        src                    = file;
        i                      = 0;
        if (size / 2 > 0) {
            do {
                if ((*src & 0x3FF) != 0) {
                    *dst = 0;
                }
                i++;
                src++;
                dst++;
            } while (i < size / 2);
        }
        if (file != NULL) {
            OS_FreeToHeap(0, -1, file);
        }
        DeleteNameByNoAnimeObjByID(1, 0, 0);
    }
}
