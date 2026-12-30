#include "hwregs.h"
#include "m2c.h"
void GEngine_SetAlphaTest(s32 engine, s32 enable, s32 ref) {
    volatile u16 *reg = (volatile u16 *) REG_DISP3DCNT_ADDR;
    s32 enabled       = enable == 1;
    s32 alphaRef      = ref >> 3;
    if (enabled) {
        *reg                                  = (*reg & ~0x3000) | 4;
        *(volatile u16 *) (0x4000060 + 0x2e0) = alphaRef;
    } else {
        *reg &= 0xcffb;
    }
}
