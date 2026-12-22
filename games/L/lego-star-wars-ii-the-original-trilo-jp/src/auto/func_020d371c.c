/* compiler: 2.0/base */
#include "m2c.h"

s32 func_020cea44();                                /* extern */
M2C_UNK func_020cea58();                         /* extern */
s32 func_020d14f0();       /* extern */
extern M2C_UNK data_02117990;

void func_020d371c(void) {
    s32 temp_r4;
    s32 var_r0;

    temp_r4 = func_020cea44();
    if (func_020d14f0(6, 0x03000000, 0) >= 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        func_020cea58(temp_r4);
        M2C_FIELD(&data_02117990, u16 *, 0x38) = (u16) (M2C_FIELD(&data_02117990, u16 *, 0x38) | 1);
        if (M2C_FIELD(&data_02117990, M2C_UNK(**)(M2C_UNK, M2C_UNK, M2C_UNK), 4) == NULL) {
            return;
        }
        M2C_FIELD(&data_02117990, M2C_UNK(**)(M2C_UNK, M2C_UNK, M2C_UNK), 4)(0, 4, 0);
        return;
    }
    M2C_FIELD(&data_02117990, u16 *, 0x3A) = (u16) (M2C_FIELD(&data_02117990, u16 *, 0x3A) | 1);
    M2C_FIELD(&data_02117990, u16 *, 0x38) = (u16) (M2C_FIELD(&data_02117990, u16 *, 0x38) & ~1);
    func_020cea58(temp_r4);
}
