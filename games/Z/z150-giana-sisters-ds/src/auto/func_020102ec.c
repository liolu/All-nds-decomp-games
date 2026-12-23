/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020396c4();                             /* extern */
M2C_UNK func_02043294();                    /* extern */
s32 func_02043adc();                    /* extern */
M2C_UNK func_0204458c();     /* extern */

void func_020102ec(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 var_r0;

    var_r0 = func_020396c4(0x38);
    if (var_r0 != 0) {
        var_r0 = func_02043adc(var_r0, arg1, M2C_FIELD(&arg4, u8 *, 4));
    }
    M2C_FIELD(arg0, s32 *, 0) = var_r0;
    func_0204458c(M2C_FIELD(arg0, s32 *, 0), arg2, arg3, arg4, 0);
    func_02043294(M2C_FIELD(arg0, s32 *, 0), 2);
    M2C_FIELD(arg0, s8 *, 0x39) = 0;
    M2C_FIELD(arg0, s8 *, 0x3A) = 0;
}
