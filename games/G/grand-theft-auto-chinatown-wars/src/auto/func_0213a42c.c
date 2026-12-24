/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021366d4();                                /* extern */
M2C_UNK func_021366e8();                         /* extern */
s32 func_02137d70();                   /* extern */
extern M2C_UNK data_021fb4b0;

void func_0213a42c(void) {
    s32 temp_r4;
    s32 var_r0;

    temp_r4 = func_021366d4();
    if (func_02137d70(6, 0x03000000, 0) >= 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        func_021366e8(temp_r4);
        M2C_FIELD(&data_021fb4b0, u16 *, 0x38) = (u16) (1 | M2C_FIELD(&data_021fb4b0, u16 *, 0x38));
        if (M2C_FIELD(&data_021fb4b0, M2C_UNK (**)(s32, s32, s32), 4) != NULL) {
            M2C_FIELD(&data_021fb4b0, M2C_UNK (**)(s32, s32, s32), 4)(0, 4, 0);
        }
    } else {
        M2C_FIELD(&data_021fb4b0, u16 *, 0x3A) = (u16) (1 | M2C_FIELD(&data_021fb4b0, u16 *, 0x3A));
        M2C_FIELD(&data_021fb4b0, u16 *, 0x38) = (u16) (M2C_FIELD(&data_021fb4b0, u16 *, 0x38) & ~1);
        func_021366e8(temp_r4);
    }
}
