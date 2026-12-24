/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_ov083_02225e38(...);
s32 func_020a74d8(...);
s32 func_020a6f30(...);
s32 func_ov083_02228394(...);
s32 func_ov083_022261c4(...);
s32 func_020aa570(...);
void func_020aa758(...);
void func_02002008(...);
void func_020a7f1c(...);
void func_020aa800(...);
void func_ov083_022260dc(...);
extern M2C_UNK data_021ec7a8;

void func_ov083_02228678(s32 arg0) {
    s32 spC[3];
    s32 sp8[1];
    s32 temp_r6;
    s32 temp_r4;
    s32 var_r5;

    var_r5  = (s32) (0);
    temp_r6 = (s32) (arg0 + 0x2C);
    temp_r4 = (s32) (arg0 + 0x1C);
    do {
        if ((func_020a74d8(func_ov083_02225e38(temp_r4, var_r5)) != 0) &&
            (func_020a6f30(func_ov083_02225e38(temp_r4, var_r5)) != 0)) {
            if (func_ov083_02228394(arg0, var_r5) != 0) {
                if (func_020aa570(func_ov083_022261c4(temp_r6, var_r5)) != 0) {
                    func_020aa758((s32) spC, func_ov083_022261c4(temp_r6, var_r5));
                    func_02002008((s32) sp8, 1);
                    func_020a7f1c((s32) &data_021ec7a8, (s32) spC, 5, 0, sp8, 0);
                    func_020aa800((s32) spC);
                }
            } else {
                func_ov083_022260dc(arg0, var_r5, 1);
            }
        }
        var_r5 += 1;
    } while (var_r5 < 2);
}
}
