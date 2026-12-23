/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_020ecc20();                                /* extern */
M2C_UNK func_020ecc34();                         /* extern */
s32 func_020ed290();                   /* extern */
extern M2C_UNK data_0214f544;

void func_020ee6f0(void) {
    s32 temp_r4;
    s32 var_r5;

    temp_r4 = func_020ecc20();
    var_r5  = 0;
    if (func_020ed290(6, 0x03000200, 0) >= 0) {
        var_r5 = 1;
    }
    if (var_r5 == 0) {
        func_020ecc34(temp_r4);
        M2C_FIELD(&data_0214f544, u16 *, 0x38) = (u16) (M2C_FIELD(&data_0214f544, u16 *, 0x38) | 4);
        if (M2C_FIELD(&data_0214f544, M2C_UNK(**)(s32, s32, s32), 4) != NULL) {
            M2C_FIELD(&data_0214f544, M2C_UNK(**)(s32, s32, s32), 4)(2, 4, 0);
        }
    } else {
        M2C_FIELD(&data_0214f544, u16 *, 0x3A) = (u16) (4 | M2C_FIELD(&data_0214f544, u16 *, 0x3A));
        M2C_FIELD(&data_0214f544, u16 *, 0x38) = (u16) (0xFFFB & M2C_FIELD(&data_0214f544, u16 *, 0x38));
        func_020ecc34(temp_r4);
    }
}
