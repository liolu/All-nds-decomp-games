/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov090_02223dc0();
s32 func_ov090_02223db8();
s32 func_ov090_02224f40();
s32 _s32_div_f();
s32 func_020aac08();
void func_020aab5c();
void func_ov090_02224edc(s32 arg0) {
    s32 temp_r1;
    s32 temp_r4;
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;

    var_r6 = 0;
    var_r5 = 0;
    if (func_ov090_02223dc0(arg0 + 0x1C) > 0) {
        temp_r4 = arg0 + 0x1C;
        do {
            var_r6 += func_ov090_02224f40(func_ov090_02223db8(temp_r4, var_r5));
            var_r5 += 1;
        } while (var_r5 < func_ov090_02223dc0(temp_r4));
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x10C);
    if (temp_r1 > 0) {
        var_r4 = _s32_div_f(var_r6 << 7, temp_r1);
    } else {
        var_r4 = 0;
    }
    if (func_020aac08(arg0 + 0x110) != 0) {
        func_020aab5c(arg0 + 0x110, var_r4, 0);
    }
}
