/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
#include "ov109_state.h"

void OS_FreeToHeap(s32, s32);
u16 *ReadShipsCompFile(s32, s32, u32 *);
ShipIconSprite *SetStatusIcon(s32, s32, s32, s32, s32, s32, s32, void *, s32, s32);

void PutDeleteWinInShip(void) {
    s32 len;
    s32 i;
    u16 *src;
    u16 *dst;
    u16 *base;
    ShipIconSprite *r;
    src                    = ReadShipsCompFile(2, 4, (u32 *) &len);
    base                   = src;
    i                      = 0;
    gShipScreen->mapDirtyA = 1;
    dst                    = gShipScreen->mapBufferA_arr_[0];
    if ((s32) len / 2 > 0) {
        do {
            u16 v = *src;
            i++;
            if (v & 0x3ff) {
                *dst |= v;
            }
            dst++;
            src++;
        } while (i < (s32) len / 2);
    }
    if (base != NULL) {
        OS_FreeToHeap(0, -1);
    }
    r = SetStatusIcon(0xff01, 0x42, 0x14, 0x14, gShipScreen->iconPalette, 0, 0, &gShipScreen->icons, gShipScreen->iconObjData,
                      0);
    r->unk_72 = 0x42;
    gShipScreen->bits_0 |= 2;
}
