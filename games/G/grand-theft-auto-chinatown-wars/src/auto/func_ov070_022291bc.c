/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af454();
void func_ov070_02229240();
s32 func_ov070_02229270();
s32 func_ov070_02229268();
void func_ov070_02226ce4();
s32 func_ov070_0222927c();
s32 func_ov070_02229274();
s32 func_020a74d8();
void func_ov070_022291bc(s32 arg0) {
    s32 temp_r6;
    s32 var_r4;
    s32 var_r4_2;

    func_020af454(arg0);
    func_ov070_02229240(arg0 + 0x14C);
    var_r4                       = 0;
    M2C_FIELD(arg0, s8 *, 0xEF4) = 0;
    if (func_ov070_02229270(arg0 + 0x1C) > 0) {
        temp_r6 = arg0 + 0x1C;
        do {
            func_ov070_02226ce4(func_ov070_02229268(temp_r6, var_r4));
            var_r4 += 1;
        } while (var_r4 < func_ov070_02229270(temp_r6));
    }
    var_r4_2 = 0;
    if (func_ov070_0222927c(arg0 + 0x13C) > 0) {
        do {
            if (func_020a74d8(func_ov070_02229274(arg0 + 0x13C, var_r4_2)) != 0) {
                {
                    s32 *obj = (s32 *) func_ov070_02229274(arg0 + 0x13C, var_r4_2);
                    (**(M2C_UNK(***)()) obj)(obj);
                }
            }
            var_r4_2 += 1;
        } while (var_r4_2 < func_ov070_0222927c(arg0 + 0x13C));
    }
}
