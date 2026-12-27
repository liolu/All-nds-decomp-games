#include "m2c.h"

s32 func_020c6aa8();                                /* extern */
M2C_UNK func_020c6abc();                         /* extern */
s32 func_020c707c();           /* extern */
extern M2C_UNK data_0227bca4;

void func_020c93f8(void) {
    s32 temp_r4;
    s32 var_r0;

    temp_r4 = func_020c6aa8();
    if (func_020c707c(6, 0x03000200, 0) >= 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        func_020c6abc(temp_r4);
        M2C_FIELD(&data_0227bca4, u16 *, 0x38) = (u16) (M2C_FIELD(&data_0227bca4, u16 *, 0x38) | 4);
        if (M2C_FIELD(&data_0227bca4, M2C_UNK(**)(M2C_UNK, M2C_UNK, M2C_UNK), 4) == NULL) {
            return;
        }
        M2C_FIELD(&data_0227bca4, M2C_UNK(**)(M2C_UNK, M2C_UNK, M2C_UNK), 4)(2, 4, 0);
        return;
    }
    M2C_FIELD(&data_0227bca4, u16 *, 0x3A) = (u16) (M2C_FIELD(&data_0227bca4, u16 *, 0x3A) | 4);
    M2C_FIELD(&data_0227bca4, u16 *, 0x38) = (u16) (M2C_FIELD(&data_0227bca4, u16 *, 0x38) & ~4);
    func_020c6abc(temp_r4);
}
