/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0203f28c();                            /* extern */
u32 func_0203f33c();                        /* extern */
extern s32 data_02060d90;

void func_0202b688(s32 arg0, s32 arg1, u32 arg2) {
    s32 var_r0;

    func_0203f28c();
    if (arg1 != 0) {
        if (func_0203f33c(arg1, arg2) <= arg2) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        if (var_r0 != 0) {
            data_02060d90 = arg1;
        }
    }
    func_0203f33c(0, 0U);
}
