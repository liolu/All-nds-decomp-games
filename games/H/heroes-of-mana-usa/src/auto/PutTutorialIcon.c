/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
#include "ov109_state.h"

extern ComIcon *SetStatusIcon(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);

extern DisplayWork *gDisplay;

ComIcon *PutTutorialIcon(s32 x, s32 y) {
    ComIcon *icon;
    s32 animNo;

    if (gBattle->inShip) {
        animNo = 0x41;
        if (y > 0xA8) {
            animNo = 0x34;
        }
        icon = SetStatusIcon(0xFF02, animNo, x, y, gShipScreen->iconPalette, 0, 0, (s32) ((u8 *) gShipScreen + 0x40),
                             gShipScreen->iconObjData, 0);
        icon->halfWidth  = 8;
        icon->halfHeight = 8;
    } else {
        animNo = 0x44;
        if (y > 0xA8) {
            animNo = 0x43;
        }
        icon = SetStatusIcon(0xFFBD, animNo, x, y, *(u16 *) (((u8 *) gDisplay) + 0x56c), 0, 0, (s32) (&gBattle->unk_798),
                             gBattle->iconObjData0, 0);
        icon->unk_3E_7   = 1;
        icon->halfWidth  = 8;
        icon->halfHeight = 8;
    }
    return icon;
}
