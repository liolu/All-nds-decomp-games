/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

s32 func_ov005_02180440(void *arg0) {
    M2C_FIELD(arg0, u16 *, 0x38) = (u16) (M2C_FIELD(arg0, u16 *, 0x38) - 1);
    M2C_FIELD(arg0, u16 *, 0x3A) = (u16) (M2C_FIELD(arg0, u16 *, 0x3A) - 1);
    return 1;
}
