/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

s32 func_ov008_021cdf80(); /* extern */

void func_ov008_021f20f8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4)     = func_ov008_021cdf80(4, 0x64, 0);
    M2C_FIELD(arg0, s32 *, 0x7D8) = 0;
}
