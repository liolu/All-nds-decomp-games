/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"

void setShadowPol(u32 polygonId, u32 color) {
    u32 both = color | (color << 16);
    u32 pulse;
    u32 alpha;

    *(volatile u32 *) REG_DIF_AMB_ADDR        = both | 0x8000;
    *(volatile u32 *) REG_SPE_EMI_ADDR        = both;
    *(volatile u32 *) REG_TEXIMAGE_PARAM_ADDR = 0;
    pulse                                     = gBattle->shadowPulse;
    if (pulse & 0x10) {
        alpha = ((pulse >> 1) & 7) + 8;
    } else {
        alpha = 16 - ((pulse >> 1) & 7);
    }
    *(volatile u32 *) REG_POLYGON_ATTR_ADDR = (polygonId << 0x18) | 0xB1 | (alpha << 0x10);
}
