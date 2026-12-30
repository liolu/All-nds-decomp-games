/* compiler: 1.2/sp2p3  */
#include "hwregs.h"
#include "m2c.h"

void G3_RotX(s32 sinValue, s32 cosValue) {
    *(s32 *) REG_MTX_MULT_3x3_ADDR = 0x1000;
    *(s32 *) REG_MTX_MULT_3x3_ADDR = 0;
    *(s32 *) REG_MTX_MULT_3x3_ADDR = 0;
    *(s32 *) REG_MTX_MULT_3x3_ADDR = 0;
    *(s32 *) REG_MTX_MULT_3x3_ADDR = cosValue;
    *(s32 *) REG_MTX_MULT_3x3_ADDR = sinValue;
    *(s32 *) REG_MTX_MULT_3x3_ADDR = 0;
    *(s32 *) REG_MTX_MULT_3x3_ADDR = 0 - sinValue;
    *(s32 *) REG_MTX_MULT_3x3_ADDR = cosValue;
}
