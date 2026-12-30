/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
extern DisplayWork *gDisplay;
extern ComIcon *SetStatusIcon(s32, s32, s32, s32, s32, s32, s32, void *, s32, s32);
void PutGetRECTIcon(s32 idx, s32 x, s32 y) {
    ComIcon *icon  = SetStatusIcon(0xffb4, 0x1a, x, y, *(u16 *) (((u8 *) gDisplay) + idx * 0x4b0 + 0x500 + 0x6c), 0, 0,
                                   &gBattle->icons, gBattle->iconObjData0, idx);
    icon->unk_3E_7 = 1;
}
