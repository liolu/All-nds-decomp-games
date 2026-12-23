/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020570e4();                                /* extern */
M2C_UNK func_020570f8();                         /* extern */
s32 func_02057424();                   /* extern */
extern M2C_UNK data_020b4c64;

void func_0205840c(s32 arg0, s32 arg1) {
    s32 temp_r4;
    s32 var_r0;

    temp_r4 = func_020570e4();
    if (func_02057424(6, 0x03000300 | arg1, 0) >= 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        func_020570f8(temp_r4);
        M2C_FIELD(&data_020b4c64, u16 *, 0x38) = (u16) (8 | M2C_FIELD(&data_020b4c64, u16 *, 0x38));
        if (M2C_FIELD(&data_020b4c64, M2C_UNK(**)(s32, s32, s32), 4) != NULL) {
            M2C_FIELD(&data_020b4c64, M2C_UNK(**)(s32, s32, s32), 4)(3, 4, 0);
        }
    } else {
        M2C_FIELD(&data_020b4c64, u16 *, 0x3A) = (u16) (8 | M2C_FIELD(&data_020b4c64, u16 *, 0x3A));
        M2C_FIELD(&data_020b4c64, u16 *, 0x38) = (u16) (M2C_FIELD(&data_020b4c64, u16 *, 0x38) & ~8);
        func_020570f8(temp_r4);
    }
}
