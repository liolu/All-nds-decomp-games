#include "m2c.h"

M2C_UNK func_020079d8();                   /* extern */
M2C_UNK func_02083f6c(); /* extern */
M2C_UNK func_0208b57c(); /* extern */
M2C_UNK func_0208b83c();          /* extern */
s32 func_0209c04c();                          /* extern */
M2C_UNK func_0209c4e8();                      /* extern */
M2C_UNK func_0209c69c();                      /* extern */
extern M2C_UNK data_020ef8c0;
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02105024;
extern M2C_UNK data_0210f110;

s32 func_02025c70(void *arg0) {
    s32 temp_r0;
    s32 var_r5;

    var_r5 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x2C) != 0) {
        func_020079d8(&data_02100ee8);
        func_0209c69c(arg0 + 4);
        func_0209c4e8(arg0 + 4);
        M2C_FIELD(arg0, s32 *, 0x2C) = 0;
        func_0208b57c(&data_02105024, 1, 0x80, 0xEF, &data_020ef8c0);
    }
    temp_r0 = func_0209c04c(arg0 + 4);
    if (temp_r0 == 0xFF) {
        var_r5 = 2;
    } else if (temp_r0 >= 0) {
        func_0208b83c(&data_02105024, 0);
        func_0208b83c(&data_02105024, 1);
        M2C_FIELD(arg0, s32 *, 0x30) = temp_r0;
        var_r5                       = 1;
        M2C_FIELD(arg0, s32 *, 0x2C) = 1;
        func_02083f6c(&data_0210f110, 0, 0xE);
        func_02083f6c(&data_0210f110, 1, 0xE);
    }
    return var_r5;
}
