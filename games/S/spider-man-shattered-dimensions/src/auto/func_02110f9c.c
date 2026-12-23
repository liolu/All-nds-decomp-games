/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0210f764();                                /* extern */
M2C_UNK func_0210f778();                         /* extern */
s32 func_0210fb2c();                   /* extern */
extern M2C_UNK data_02166f64;

void func_02110f9c(void) {
    s32 temp_r4;
    s32 var_r5;

    temp_r4 = func_0210f764();
    var_r5  = 0;
    if (func_0210fb2c(6, 0x03000200, 0) >= 0) {
        var_r5 = 1;
    }
    if (var_r5 == 0) {
        func_0210f778(temp_r4);
        M2C_FIELD(&data_02166f64, u16 *, 0x38) = (u16) (M2C_FIELD(&data_02166f64, u16 *, 0x38) | 4);
        if (M2C_FIELD(&data_02166f64, M2C_UNK(**)(s32, s32, s32), 4) != NULL) {
            M2C_FIELD(&data_02166f64, M2C_UNK(**)(s32, s32, s32), 4)(2, 4, 0);
        }
    } else {
        M2C_FIELD(&data_02166f64, u16 *, 0x3A) = (u16) (4 | M2C_FIELD(&data_02166f64, u16 *, 0x3A));
        M2C_FIELD(&data_02166f64, u16 *, 0x38) = (u16) (0xFFFB & M2C_FIELD(&data_02166f64, u16 *, 0x38));
        func_0210f778(temp_r4);
    }
}
