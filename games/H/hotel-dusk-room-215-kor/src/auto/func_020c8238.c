#include "m2c.h"

s32 func_020c2e48();
M2C_UNK func_020c2e5c(s32);
s32 func_020c5124(M2C_UNK, M2C_UNK, M2C_UNK);
extern M2C_UNK data_021fc050;

void func_020c8238(void) {
    s32 temp_r4;
    s32 var_r0;

    temp_r4 = func_020c2e48();
    if (func_020c5124(6, 0x03000000, 0) >= 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        func_020c2e5c(temp_r4);
        M2C_FIELD(&data_021fc050, u16 *, 0x38) = (u16) (M2C_FIELD(&data_021fc050, u16 *, 0x38) | 1);
        if (M2C_FIELD(&data_021fc050, M2C_UNK(**)(M2C_UNK, M2C_UNK, M2C_UNK), 4) == NULL) {
            return;
        }
        M2C_FIELD(&data_021fc050, M2C_UNK(**)(M2C_UNK, M2C_UNK, M2C_UNK), 4)(0, 4, 0);
        return;
    }
    M2C_FIELD(&data_021fc050, u16 *, 0x3A) = (u16) (M2C_FIELD(&data_021fc050, u16 *, 0x3A) | 1);
    M2C_FIELD(&data_021fc050, u16 *, 0x38) = (u16) (M2C_FIELD(&data_021fc050, u16 *, 0x38) & ~1);
    func_020c2e5c(temp_r4);
}
