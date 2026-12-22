#include "m2c.h"

s32 func_0200e9a4();                                /* extern */
M2C_UNK func_0200e9b8();                         /* extern */
s32 func_02010e50();           /* extern */
extern M2C_UNK data_020a7ef0;

void func_020137d4(s32 arg0, s32 arg1) {
    s32 temp_r4;
    s32 var_r0;

    temp_r4 = func_0200e9a4();
    if (func_02010e50(6, arg1 | 0x03000300, 0) >= 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        func_0200e9b8(temp_r4);
        M2C_FIELD(&data_020a7ef0, u16 *, 0x38) = (u16) (M2C_FIELD(&data_020a7ef0, u16 *, 0x38) | 8);
        if (M2C_FIELD(&data_020a7ef0, M2C_UNK(**)(M2C_UNK, M2C_UNK, M2C_UNK), 4) == NULL) {
            return;
        }
        M2C_FIELD(&data_020a7ef0, M2C_UNK(**)(M2C_UNK, M2C_UNK, M2C_UNK), 4)(3, 4, 0);
        return;
    }
    M2C_FIELD(&data_020a7ef0, u16 *, 0x3A) = (u16) (M2C_FIELD(&data_020a7ef0, u16 *, 0x3A) | 8);
    M2C_FIELD(&data_020a7ef0, u16 *, 0x38) = (u16) (M2C_FIELD(&data_020a7ef0, u16 *, 0x38) & ~8);
    func_0200e9b8(temp_r4);
}
