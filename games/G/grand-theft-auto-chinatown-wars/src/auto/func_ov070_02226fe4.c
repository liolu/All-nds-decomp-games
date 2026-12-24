/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020aab5c();               /* extern */
M2C_UNK func_020aab70(); /* extern */
M2C_UNK func_020aabfc();                    /* extern */
s32 func_020aac08();                             /* extern */
s32 func_020b787c();                             /* extern */
s32 func_020b7be4();                             /* extern */
s32 _s32_div_f();                        /* extern */

void func_ov070_02226fe4(void *arg0) {
    s32 temp_r4;
    s32 var_r1;

    if (func_020aac08(arg0 + 0x1C) == 0) {
        func_020aab70(arg0 + 0x1C, 8, 8, 0xD, 0xC, 0x80, 0x4D0);
        func_020aab5c(arg0 + 0x1C, 0, 0);
        func_020aabfc(arg0 + 0x1C, 1);
    }
    if (func_020aac08(arg0 + 0x1C) != 0) {
        temp_r4 = _s32_div_f(func_020b7be4(arg0 + 0x20) << 7, 0xFF);
        if (func_020b787c(arg0 + 0x20) != 0) {
            var_r1 = 0x80 - temp_r4;
        } else {
            var_r1 = 0x80;
        }
        func_020aab5c(arg0 + 0x1C, var_r1, 0);
        func_020aabfc(arg0 + 0x1C, 1);
        M2C_FIELD(arg0, s8 *, 0x51) = 1;
    }
}
