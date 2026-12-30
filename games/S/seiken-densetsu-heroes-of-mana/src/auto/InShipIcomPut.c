/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
extern DisplayWork *gDisplay;
ComIcon *SetStatusIcon(s32, s32, s32, s32, s32, s32, s32, s32 *, s32, s32);
void InShipIcomPut(void) {
    ComIcon *icon    = SetStatusIcon(0xffb7, 0x2e, 0xd4, 0x64, *(u16 *) (((u8 *) gDisplay) + 0x56c), 0, 0, &gBattle->icons,
                                     gBattle->iconObjData0, 0);
    icon->param      = 0x2e;
    icon->offsetX    = 0;
    icon->offsetY    = 0;
    icon->halfWidth  = 0x18;
    icon->halfHeight = 0x10;
    icon->unk_3E_7   = 1;
}
