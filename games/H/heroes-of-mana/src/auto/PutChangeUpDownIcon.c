/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
ComIcon *SetStatusIcon(s32, s32, s32, s32, s32, s32, s32, s32 *, s32, s32);
extern DisplayWork *gDisplay;
void PutChangeUpDownIcon(s32 n) {
    ComIcon *icon;
    icon = SetStatusIcon(0xffa3, 0x1f, 0xf0, 0x10, *(u16 *) (((u8 *) gDisplay) + n * 0x4b0 + 0x56c), 0, 0, &gBattle->icons,
                         gBattle->iconObjData0, n);
    if (n == 0) {
        icon->unk_3E_7 = 1;
    }
}
