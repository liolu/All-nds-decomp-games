#include "m2c.h"

M2C_UNK func_02086588();                /* extern */
M2C_UNK func_020865ac();                /* extern */
M2C_UNK func_020887c8();                    /* extern */
s32 func_0208a4e0();                     /* extern */
M2C_UNK func_0208b78c();                            /* extern */
s32 func_0208c83c();                                /* extern */

void func_0208a2c0(void *arg0, s32 arg1) {
    M2C_UNK var_r5;
    s32 temp_r4;
    s32 var_r5_2;

    func_0208b78c();
    temp_r4 = func_0208c83c();
    if (arg1 == 0) {
        var_r5 = 0;
    } else {
        var_r5 = 0xC;
    }
    func_02086588(temp_r4, var_r5);
    func_020865ac(temp_r4, var_r5);
    var_r5_2 = 0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x10) <= 0) {
        return;
    }
    do {
        func_020887c8(func_0208a4e0(arg0, var_r5_2), temp_r4);
        var_r5_2 += 1;
    } while (var_r5_2 < (s32) M2C_FIELD(arg0, u8 *, 0x10));
}
