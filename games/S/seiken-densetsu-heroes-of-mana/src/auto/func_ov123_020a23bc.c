/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_ov123_020a23bc(s32 arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0) = arg0;
    M2C_FIELD(arg1, s16 *, 4) = 1;
}
