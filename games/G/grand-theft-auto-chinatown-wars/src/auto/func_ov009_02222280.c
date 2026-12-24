/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020c111c();
s32 func_020c1168();
extern M2C_UNK data_021ebfe9;

void func_ov009_02222280(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 var_r4;
    void *var_r5;

    var_r4 = 0;
    var_r5 = arg0;
    do {
        M2C_FIELD(var_r5, s8 *, 0x938) = 0;
        if ((M2C_FIELD(var_r5, s32 *, 0x924) == 0) && (M2C_FIELD(var_r5, s32 *, 0x928) == 0)) {
            M2C_FIELD(var_r5, s8 *, 0x938) = 1;
        } else {
            temp_r1 = M2C_FIELD(var_r5, s32 *, 0x928);
            if ((temp_r1 != 0) && (func_020c111c((s32) &data_021ebfe9, temp_r1) != 0)) {
                M2C_FIELD(var_r5, s8 *, 0x938) = 1;
            } else {
                temp_r1_2 = M2C_FIELD(var_r5, s32 *, 0x924);
                if ((temp_r1_2 != 0) && (func_020c1168((s32) &data_021ebfe9, temp_r1_2) != 0) &&
                    (func_020c111c((s32) &data_021ebfe9, M2C_FIELD(var_r5, s32 *, 0x924)) == 0)) {
                    M2C_FIELD(var_r5, s8 *, 0x938) = 1;
                }
            }
        }
        var_r4 += 1;
        var_r5 += 0x1C;
    } while (var_r4 < 0xE);
}
