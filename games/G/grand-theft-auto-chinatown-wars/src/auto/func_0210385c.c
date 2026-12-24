/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021038c8();                            /* extern */
extern M2C_UNK data_021f2250;

void func_0210385c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    M2C_UNK (*temp_r3)(s32, s32, s32);
    M2C_UNK (*temp_r3_2)(s32, s32, s32);
    s32 var_r1;

    func_021038c8();
    if ((u32) (arg2 - 2) <= 1U) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    if (arg4 != 0) {
        temp_r3 = M2C_FIELD(M2C_FIELD(&data_021f2250, void **, 0xC), M2C_UNK (**)(s32, s32, s32), 0x54);
        if (temp_r3 != NULL) {
            temp_r3(1, var_r1, arg6);
        }
    } else {
        temp_r3_2 = M2C_FIELD(M2C_FIELD(&data_021f2250, void **, 0xC), M2C_UNK (**)(s32, s32, s32), 0x54);
        if (temp_r3_2 != NULL) {
            temp_r3_2(0, var_r1, arg6);
        }
    }
}
