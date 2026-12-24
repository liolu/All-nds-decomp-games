/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov073_02229b9c();
s32 func_ov073_02229a00();
s32 func_ov073_0222986c();
void func_ov073_02229ba0();
s32 func_020a6f30();
void func_02016c68();
s32 func_ov073_02229c40();
void func_02016c80();
void func_ov073_02229bac(s32 arg0) {
    s32 sp4[2];
    s32 sp0;
    s32 temp_r4;
    s32 var_r7;
    s32 var_r5;
    s32 var_r6;
    var_r5                            = 0;
    sp0                               = arg0;
    *((s8 *) (((s8 *) arg0) + 0x18E)) = 0;
    if (func_ov073_02229b9c(arg0 + 0x1C) > 0) {
        temp_r4 = sp0 + 0x1C;
        do {
            var_r7 = 0;
            var_r6 = 0;
            if (func_ov073_0222986c(func_ov073_02229a00(temp_r4, var_r5)) != 0) {
                func_ov073_02229ba0((s32) sp4, func_ov073_02229a00(temp_r4, var_r5));
                var_r7 = 1;
                if (func_020a6f30((s32) sp4) != 0) {
                    var_r6 = 1;
                }
            }
            if (var_r7 != 0) {
                func_02016c68((s32) sp4);
            }
            if ((var_r6 != 0) && (func_ov073_02229c40(func_ov073_02229a00(temp_r4, var_r5)) != 0)) {
                *((s8 *) (((s8 *) sp0) + 0x18E)) = 1;
            }
            var_r5 += 1;
        } while (var_r5 < func_ov073_02229b9c(temp_r4));
    }
    func_02016c80(sp0 + 0x17C);
}
