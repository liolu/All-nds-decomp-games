/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"
void SetScreenRGB_AengineChangeRGB(u16 a, u32 b) {
    volatile u16 *pal;
    if (gBattle->tintMode != 0) {
        gBattle->tintColorFrame  = 0;
        gBattle->tintColorFrames = b;
        gBattle->tintColorTarget = a;
        if (b == 0) {
            gBattle->tintColor = a;
            pal                = (volatile u16 *) HW_BG_PLTT;
            pal[0x11]          = gBattle->tintColor;
        }
    }
}
