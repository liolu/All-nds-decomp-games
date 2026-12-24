/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov104_02225bf4();
s32 func_ov104_02225a7c();
s32 func_020aa570();
void func_020a6b2c();
void func_02001970();
s32 func_020aa5f0();
void func_020a6bcc();
s32 func_ov104_02225a08(s32 arg0) {
    s32 sp4[2];
    s32 sp0[1];
    s32 temp_r6;
    s32 temp_r6_2;
    s32 var_r4;

    if (func_ov104_02225bf4(arg0) != 0) {
        var_r4 = 0;
        do {
            if (func_020aa570(func_ov104_02225a7c(arg0 + 0x224, var_r4)) != 0) {
                func_020a6b2c((s32) sp4, arg0 + 0x124);
                temp_r6 = func_ov104_02225a7c(arg0 + 0x224, var_r4);
                func_02001970((s32) sp0, 0x1000);
                temp_r6_2 = func_020aa5f0(temp_r6, (s32) sp4, (s32) sp0);
                func_020a6bcc((s32) sp4);
                if (temp_r6_2 != 0) {
                    return 0;
                }
            }
            var_r4 += 1;
        } while (var_r4 < 3);
    }
    return 1;
}
