/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af454();
s32 func_ov013_0222271c();
s32 func_020a74d8();
void func_020a72ac();
s32 func_ov013_02222724();
s32 func_ov013_0222272c();
s32 func_020aa570();
void func_020a1664();
void func_020a1674();
void func_ov013_022225c8(s32 arg0, s32 arg1) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r1_3;

    func_020af454(arg0);
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    var_r1                       = M2C_FIELD(arg0, s32 *, 0x94);
    if (var_r1 < 5) {
        temp_r5 = arg0 + 0x1C;
        do {
            if (func_020a74d8(func_ov013_0222271c(temp_r5, var_r1)) != 0) {
                if (arg1 != 0) {
                    func_020a72ac(func_ov013_0222271c(temp_r5, M2C_FIELD(arg0, s32 *, 0x94)), 0);
                } else {
                    {
                        s32 *obj = (s32 *) func_ov013_0222271c(temp_r5, M2C_FIELD(arg0, s32 *, 0x94));
                        (**(M2C_UNK(***)()) obj)(obj);
                    }
                }
            }
            M2C_FIELD(arg0, s32 *, 0x94) += 1;
            var_r1 = M2C_FIELD(arg0, s32 *, 0x94);
        } while (var_r1 < 5);
    }
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    var_r1_2                     = M2C_FIELD(arg0, s32 *, 0x94);
    if (var_r1_2 < 5) {
        temp_r5_2 = arg0 + 0x44;
        do {
            if (func_020a74d8(func_ov013_02222724(temp_r5_2, var_r1_2)) != 0) {
                if (arg1 != 0) {
                    func_020a72ac(func_ov013_02222724(temp_r5_2, M2C_FIELD(arg0, s32 *, 0x94)), 0);
                } else {
                    {
                        s32 *obj = (s32 *) func_ov013_02222724(temp_r5_2, M2C_FIELD(arg0, s32 *, 0x94));
                        (**(M2C_UNK(***)()) obj)(obj);
                    }
                }
            }
            M2C_FIELD(arg0, s32 *, 0x94) += 1;
            var_r1_2 = M2C_FIELD(arg0, s32 *, 0x94);
        } while (var_r1_2 < 5);
    }
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    var_r1_3                     = M2C_FIELD(arg0, s32 *, 0x94);
    if (var_r1_3 < 5) {
        temp_r5_3 = arg0 + 0x6C;
        do {
            if (func_020a74d8(func_ov013_0222272c(temp_r5_3, var_r1_3)) != 0) {
                if (arg1 != 0) {
                    func_020a72ac(func_ov013_0222272c(temp_r5_3, M2C_FIELD(arg0, s32 *, 0x94)), 0);
                } else {
                    {
                        s32 *obj = (s32 *) func_ov013_0222272c(temp_r5_3, M2C_FIELD(arg0, s32 *, 0x94));
                        (**(M2C_UNK(***)()) obj)(obj);
                    }
                }
            }
            M2C_FIELD(arg0, s32 *, 0x94) += 1;
            var_r1_3 = M2C_FIELD(arg0, s32 *, 0x94);
        } while (var_r1_3 < 5);
    }
    if (func_020aa570(arg0 + 0xA4) != 0) {
        func_020a1664(arg0 + 0xA4, 0);
        func_020a1674(arg0 + 0xA4, 0);
    }
}
