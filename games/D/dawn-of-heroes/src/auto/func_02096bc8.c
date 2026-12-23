/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02094fc8();                                /* extern */
M2C_UNK func_02094fdc();                         /* extern */
s32 func_02095490();                   /* extern */
extern M2C_UNK data_020cb0c4;

void func_02096bc8(void) {
    s32 temp_r4;
    s32 var_r0;

    temp_r4 = func_02094fc8();
    if (func_02095490(6, 0x03000200, 0) >= 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        func_02094fdc(temp_r4);
        M2C_FIELD(&data_020cb0c4, u16 *, 0x38) = (u16) (M2C_FIELD(&data_020cb0c4, u16 *, 0x38) | 4);
        if (M2C_FIELD(&data_020cb0c4, M2C_UNK(**)(s32, s32, s32), 4) != NULL) {
            M2C_FIELD(&data_020cb0c4, M2C_UNK(**)(s32, s32, s32), 4)(2, 4, 0);
        }
    } else {
        M2C_FIELD(&data_020cb0c4, u16 *, 0x3A) = (u16) (4 | M2C_FIELD(&data_020cb0c4, u16 *, 0x3A));
        M2C_FIELD(&data_020cb0c4, u16 *, 0x38) = (u16) (M2C_FIELD(&data_020cb0c4, u16 *, 0x38) & ~4);
        func_02094fdc(temp_r4);
    }
}
