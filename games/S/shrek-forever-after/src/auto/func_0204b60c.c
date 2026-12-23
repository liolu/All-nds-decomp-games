/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02042a2c();                    /* extern */
M2C_UNK func_020eda60();                    /* extern */
M2C_UNK func_020ee32c();               /* extern */
s32 func_020ee34c();                        /* extern */

void func_0204b60c(void *arg0, void *arg1, s32 arg2) {
    s32 temp_r3;

    temp_r3 = M2C_FIELD(arg1, s32 *, 8);
    if ((temp_r3 != 0) && (arg2 != 0)) {
        M2C_FIELD(arg0, s32 *, 0x1AC) = (s32) (M2C_FIELD(arg0, s32 *, 0x1AC) - temp_r3);
        if (arg2 == func_020ee34c(M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, s32 *, 4))) {
            func_020ee32c(M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, s32 *, 4), 0);
        }
        func_020eda60(arg2, arg2 + M2C_FIELD(arg1, s32 *, 8));
        func_02042a2c(2, arg2);
    }
}
