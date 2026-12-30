/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

extern u8 *gShipScreen;

void SetStatusIcon(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);

void PutTouchWaitIconInShip(s32 screen, s32 x, s32 y) {
    u8 *ship = gShipScreen;
    SetStatusIcon(0xFF03, 0x4F, x, y, ship[screen * 8 + 0x34C], 0, 0, (s32) (ship + 0x3C), *(s32 *) (ship + 0x18), screen);
}
