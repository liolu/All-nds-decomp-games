/* compiler: 2.0/sp1p5 -profile */
#include "hwregs.h"
#include "m2c.h"

void setMaskShadow(void) {
    *(s32 *) REG_DIF_AMB_ADDR        = 0x40004000;
    *(s32 *) REG_SPE_EMI_ADDR        = 0x40004000;
    *(s32 *) REG_TEXIMAGE_PARAM_ADDR = 0;
    *(s32 *) REG_POLYGON_ATTR_ADDR   = 0x80071;
}
