/* compiler: 2.0/sp1p5 -profile */
#include "hwregs.h"
#include "m2c.h"
void Set3DDefaultMaterial(s32 a, s32 b) {
    *(volatile u32 *) REG_DIF_AMB_ADDR = 0x21085ef7 | ((a != 0) << 15);
    *(volatile u32 *) REG_SPE_EMI_ADDR = 0x7fff | ((b != 0) << 15);
}
