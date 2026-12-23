/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02046a4c();               /* extern */
s32 func_02046e80();                   /* extern */
s32 func_02049ea0();                                /* extern */
M2C_UNK func_02057120();         /* extern */
M2C_UNK func_02057560();                    /* extern */
extern M2C_UNK data_02109768;

s32 func_02049f58(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r0 = func_02049ea0();
    if (temp_r0 == 0) {
        return 8;
    }
    func_02046a4c(arg0, temp_r0, arg1);
    func_02057560(temp_r0, arg1);
    temp_r5 = func_02046e80(0xA, temp_r0, 0);
    func_02057120(&data_02109768, temp_r0, 1);
    if (temp_r5 < 0) {
        return 8;
    }
    return 2;
}
