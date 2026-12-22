/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

s32 func_02002bec();                                /* extern */
M2C_UNK func_02002c00();                         /* extern */
s32 func_02008ae8();                   /* extern */
extern M2C_UNK data_020e9bac;

void func_0200a410(void) {
    s32 temp_r4;
    s32 var_r0;

    temp_r4 = func_02002bec();
    if (func_02008ae8(6, 0x03000000, 0) >= 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        func_02002c00(temp_r4);
        M2C_FIELD(&data_020e9bac, u16 *, 0x34) = (u16) (M2C_FIELD(&data_020e9bac, u16 *, 0x34) | 1);
        if (M2C_FIELD(&data_020e9bac, M2C_UNK(**)(s32, s32, s32), 0) != NULL) {
            M2C_FIELD(&data_020e9bac, M2C_UNK(**)(s32, s32, s32), 0)(0, 4, 0);
        }
    } else {
        M2C_FIELD(&data_020e9bac, u16 *, 0x36) = (u16) (M2C_FIELD(&data_020e9bac, u16 *, 0x36) | 1);
        M2C_FIELD(&data_020e9bac, u16 *, 0x34) = (u16) (M2C_FIELD(&data_020e9bac, u16 *, 0x34) & ~1);
        func_02002c00(temp_r4);
    }
}
