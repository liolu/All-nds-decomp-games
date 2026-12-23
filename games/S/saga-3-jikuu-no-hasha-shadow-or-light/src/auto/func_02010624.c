/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_02012504();                   /* extern */
s32 func_02014438();                                /* extern */
M2C_UNK func_0201444c();                         /* extern */
extern M2C_UNK data_02134620;

void func_02010624(void) {
    s32 temp_r4;
    s32 var_r5;

    temp_r4 = func_02014438();
    var_r5  = 0;
    if (func_02012504(6, 0x03000000, 0) >= 0) {
        var_r5 = 1;
    }
    if (var_r5 == 0) {
        func_0201444c(temp_r4);
        M2C_FIELD(&data_02134620, u16 *, 0x38) = (u16) (1 | M2C_FIELD(&data_02134620, u16 *, 0x38));
        if (M2C_FIELD(&data_02134620, M2C_UNK(**)(s32, s32, s32), 4) != NULL) {
            M2C_FIELD(&data_02134620, M2C_UNK(**)(s32, s32, s32), 4)(0, 4, 0);
        }
    } else {
        M2C_FIELD(&data_02134620, u16 *, 0x3A) = (u16) (1 | M2C_FIELD(&data_02134620, u16 *, 0x3A));
        M2C_FIELD(&data_02134620, u16 *, 0x38) = (u16) (0xFFFE & M2C_FIELD(&data_02134620, u16 *, 0x38));
        func_0201444c(temp_r4);
    }
}
