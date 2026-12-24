/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020b23e0();
void func_020b20ac();
void func_020af13c();
void func_ov000_0220e7c4(s32 arg0) {
    s32 temp_r0;
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    var_r5 = arg0;
    do {
        if (M2C_FIELD(var_r5, s32 *, 0x18C) == 0) {
            temp_r0 = M2C_FIELD(var_r5, s32 *, 0x190);
            if (temp_r0 > -1) {
                func_020b23e0(arg0 + 0x80C + (0x7C * temp_r0));
                func_020b20ac(arg0, var_r4);
            }
            M2C_FIELD(var_r5, s8 *, 0x194) = 1;
            func_020af13c((arg0 + 0x1C), var_r4);
        }
        var_r4 += 1;
        var_r5 += 0x28;
    } while (var_r4 < 0x15);
}
