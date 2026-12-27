#include "m2c.h"

s32 func_0201c04c();                                /* extern */
M2C_UNK func_0201c060();                         /* extern */
s32 func_0201e474();           /* extern */
extern M2C_UNK data_020eb4f0;

void func_02021f30(void) {
    s32 temp_r4;
    s32 var_r0;

    temp_r4 = func_0201c04c();
    if (func_0201e474(6, 0x03000200, 0) >= 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        func_0201c060(temp_r4);
        M2C_FIELD(&data_020eb4f0, u16 *, 0x38) = (u16) (M2C_FIELD(&data_020eb4f0, u16 *, 0x38) | 4);
        if (M2C_FIELD(&data_020eb4f0, M2C_UNK(**)(M2C_UNK, M2C_UNK, M2C_UNK), 4) == NULL) {
            return;
        }
        M2C_FIELD(&data_020eb4f0, M2C_UNK(**)(M2C_UNK, M2C_UNK, M2C_UNK), 4)(2, 4, 0);
        return;
    }
    M2C_FIELD(&data_020eb4f0, u16 *, 0x3A) = (u16) (M2C_FIELD(&data_020eb4f0, u16 *, 0x3A) | 4);
    M2C_FIELD(&data_020eb4f0, u16 *, 0x38) = (u16) (M2C_FIELD(&data_020eb4f0, u16 *, 0x38) & ~4);
    func_0201c060(temp_r4);
}
