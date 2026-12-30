/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
#include "ov109_state.h"
void OS_FreeToHeap(s32, s32, void *);
void DeleteNameByNoAnimeObj(s32, s32);
void deleteComObjByComnoRect(void *, s32, s32);
u16 *ReadShipsCompFile(s32, s32, s32 *);
void DeleteConfirmationInShip(void) {
    s32 mapSize;
    u16 *dst;
    u16 *src;
    u16 *buf;
    s32 i;
    u16 tile;
    if (gShipScreen->confirmShown != 0) {
        gShipScreen->confirmShown = 0;
        src                       = ReadShipsCompFile(2, 6, &mapSize);
        buf                       = src;
        i                         = 0;
        gShipScreen->mapDirtyA    = 1;
        dst                       = gShipScreen->mapBufferA;
        if ((mapSize / 2) > 0) {
            do {
                tile = *src;
                if (tile & 0x3FF) {
                    *dst = 0;
                }
                i += 1;
                src += 1;
                dst += 1;
            } while (i < (mapSize / 2));
        }
        if (buf != NULL) {
            OS_FreeToHeap(0, -1, buf);
        }
        DeleteNameByNoAnimeObj(0, 0);
        deleteComObjByComnoRect((u8 *) gShipScreen + 0x3C, 0xFF33, 0xFF36);
    }
}
