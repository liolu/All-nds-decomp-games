/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02018c64();                   /* extern */
s32 func_0201b928();                                /* extern */
M2C_UNK func_0201b93c();                         /* extern */
extern M2C_UNK data_02064534;

void func_02015ac0(void) {
    s32 temp_r4;
    s32 var_r5;

    temp_r4 = func_0201b928();
    var_r5  = 0;
    if (func_02018c64(6, 0x03000000, 0) >= 0) {
        var_r5 = 1;
    }
    if (var_r5 == 0) {
        func_0201b93c(temp_r4);
        M2C_FIELD(&data_02064534, u16 *, 0x38) = (u16) (1 | M2C_FIELD(&data_02064534, u16 *, 0x38));
        if (M2C_FIELD(&data_02064534, M2C_UNK(**)(s32, s32, s32), 4) != NULL) {
            M2C_FIELD(&data_02064534, M2C_UNK(**)(s32, s32, s32), 4)(0, 4, 0);
        }
    } else {
        M2C_FIELD(&data_02064534, u16 *, 0x3A) = (u16) (1 | M2C_FIELD(&data_02064534, u16 *, 0x3A));
        M2C_FIELD(&data_02064534, u16 *, 0x38) = (u16) (0xFFFE & M2C_FIELD(&data_02064534, u16 *, 0x38));
        func_0201b93c(temp_r4);
    }
}
