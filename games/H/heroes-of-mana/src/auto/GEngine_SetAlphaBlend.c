#include "hwregs.h"
#include "m2c.h"
void GEngine_SetAlphaBlend(s32 engine, s32 enable) {
    u16 *reg    = (u16 *) REG_DISP3DCNT_ADDR;
    s32 enabled = (enable == 1) ? 1 : 0;
    if (enabled) {
        *reg = (*reg & ~0x3000) | 8;
    } else {
        *reg &= 0xcff7;
    }
}
