/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02018f7c();                    /* extern */
s32 func_0213b0e0();                                /* extern */

void func_0213b0b0(void *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_0213b0e0();
    if (((temp_r0 == 0) || (arg1 == 0)) && ((temp_r0 != 0) || (arg1 != 0))) {
        M2C_FIELD(arg0, s32 *, 0x188) = 0;
        func_02018f7c(M2C_FIELD(arg0, s32 *, 0x168), arg1);
    }
}
