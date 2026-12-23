/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02046e80();                   /* extern */
s32 func_020587c4();                                /* extern */
M2C_UNK func_020587d8();                         /* extern */
extern M2C_UNK data_021096a4;

void func_020482f8(void) {
    s32 temp_r4;
    s32 var_r0;

    temp_r4 = func_020587c4();
    if (func_02046e80(6, 0x03000000, 0) >= 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        func_020587d8(temp_r4);
        M2C_FIELD(&data_021096a4, u16 *, 0x38) = (u16) (1 | M2C_FIELD(&data_021096a4, u16 *, 0x38));
        if (M2C_FIELD(&data_021096a4, M2C_UNK(**)(s32, s32, s32), 4) != NULL) {
            M2C_FIELD(&data_021096a4, M2C_UNK(**)(s32, s32, s32), 4)(0, 4, 0);
        }
    } else {
        M2C_FIELD(&data_021096a4, u16 *, 0x3A) = (u16) (1 | M2C_FIELD(&data_021096a4, u16 *, 0x3A));
        M2C_FIELD(&data_021096a4, u16 *, 0x38) = (u16) (M2C_FIELD(&data_021096a4, u16 *, 0x38) & ~1);
        func_020587d8(temp_r4);
    }
}
