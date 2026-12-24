/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a67ec();
s32 func_020a6180();
void func_ov000_02210f10();
void func_ov000_0220b288();
void func_ov000_02210e30();
void func_ov000_02210f7c();
void func_ov000_02210fc4();
void func_ov000_02210ea0(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r5;
    s32 var_r4;
    u32 var_r5;

    temp_r0 = func_020a67ec(arg0, arg1);
    if (temp_r0 != 0) {
        temp_r4 = temp_r0 * 0x3C;
        temp_r5 = arg0 + 0x1038;
        if (func_020a6180(temp_r5 + temp_r4) == 0) {
            func_ov000_02210f10(arg0 + 0xC, arg1);
            func_ov000_0220b288(temp_r5 + temp_r4, 3);
            func_ov000_02210e30(arg0, temp_r5 + temp_r4);
        }
        var_r5 = 0;
        if (var_r5 < (u32) M2C_FIELD(arg0, u32 *, 0x2798)) {
            var_r4 = arg0 + 0x1038;
            do {
                func_ov000_02210f7c(var_r4, arg1);
                var_r5 += 1;
                var_r4 += 0x3C;
            } while (var_r5 < (u32) M2C_FIELD(arg0, u32 *, 0x2798));
        }
        func_ov000_02210fc4(arg0, arg1);
    }
}
