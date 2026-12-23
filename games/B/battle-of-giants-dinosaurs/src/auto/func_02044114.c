/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0203ffe0();                                /* extern */
M2C_UNK func_0203fff4();                         /* extern */
s32 func_02041d1c();                   /* extern */
extern M2C_UNK data_020c4610;

void func_02044114(s32 arg0, s32 arg1) {
    s32 temp_r4;
    s32 var_r0;

    temp_r4 = func_0203ffe0();
    if (func_02041d1c(6, 0x03000300 | arg1, 0) >= 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        func_0203fff4(temp_r4);
        M2C_FIELD(&data_020c4610, u16 *, 0x38) = (u16) (8 | M2C_FIELD(&data_020c4610, u16 *, 0x38));
        if (M2C_FIELD(&data_020c4610, M2C_UNK(**)(s32, s32, s32), 4) != NULL) {
            M2C_FIELD(&data_020c4610, M2C_UNK(**)(s32, s32, s32), 4)(3, 4, 0);
        }
    } else {
        M2C_FIELD(&data_020c4610, u16 *, 0x3A) = (u16) (8 | M2C_FIELD(&data_020c4610, u16 *, 0x3A));
        M2C_FIELD(&data_020c4610, u16 *, 0x38) = (u16) (M2C_FIELD(&data_020c4610, u16 *, 0x38) & ~8);
        func_0203fff4(temp_r4);
    }
}
