/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"

extern DisplayWork *gDisplay;

extern MessageSystem *gMessage;

void SetScreenRGB_AengineOff(void) {
    if (gBattle->tintMode != 0) {
        u32 i;
        gBattle->tintMode                 = 0;
        i                                 = 0;
        *(volatile u16 *) REG_BLDCNT_ADDR = 0;
        gDisplay->mainPlaneMask &= ~4;
        *(volatile u32 *) REG_DISPCNT_ADDR = (*(volatile u32 *) REG_DISPCNT_ADDR & ~0x1F00) | (gDisplay->mainPlaneMask << 8);
        if (gMessage->win0Active != 0) {
            do {
                s32 n  = i + 0x17F;
                u32 *q = (u32 *) gMessage + (n >> 5);
                q[2] &= ~(1 << (n & 0x1F));
                i = (u16) (i + 1);
            } while (i < 0x41);
        }
    }
}
