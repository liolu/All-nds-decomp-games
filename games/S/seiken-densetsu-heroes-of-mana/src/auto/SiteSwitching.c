/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"
extern DisplayWork *gDisplay;
void SiteSwitching(u32 m) {
    gBattle->sel = m;
    switch (m) {
        case 0:
            gDisplay->subPlaneMask |= 4;
            *(volatile u32 *) REG_DB_DISPCNT_ADDR =
                (*(volatile u32 *) REG_DB_DISPCNT_ADDR & ~0x1F00) | (gDisplay->subPlaneMask << 8);
            gBattle->fogDisabled = 0;
            break;
        case 1:
            gDisplay->subPlaneMask |= 4;
            *(volatile u32 *) REG_DB_DISPCNT_ADDR =
                (*(volatile u32 *) REG_DB_DISPCNT_ADDR & ~0x1F00) | (gDisplay->subPlaneMask << 8);
            gBattle->fogDisabled = 1;
            break;
        case 2:
            gDisplay->subPlaneMask &= ~4;
            *(volatile u32 *) REG_DB_DISPCNT_ADDR =
                (*(volatile u32 *) REG_DB_DISPCNT_ADDR & ~0x1F00) | (gDisplay->subPlaneMask << 8);
            gBattle->fogDisabled = 1;
            break;
    }
}
