#include "m2c.h"

M2C_UNK func_0200791c();                   /* extern */
M2C_UNK func_02083478(); /* extern */
M2C_UNK func_0208aa88(); /* extern */
M2C_UNK func_0208ad44();          /* extern */
s32 func_0209bfb0();                          /* extern */
M2C_UNK func_0209c44c();                      /* extern */
M2C_UNK func_0209c600();                      /* extern */
extern M2C_UNK data_020edb4c;
extern M2C_UNK data_020fde48;
extern M2C_UNK data_02101f88;
extern M2C_UNK data_0210c074;

s32 func_02025614(void *arg0) {
    s32 temp_r0;
    s32 var_r5;

    var_r5 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x2C) != 0) {
        func_0200791c(&data_020fde48);
        func_0209c600(arg0 + 4);
        func_0209c44c(arg0 + 4);
        M2C_FIELD(arg0, s32 *, 0x2C) = 0;
        func_0208aa88(&data_02101f88, 1, 0x80, 0xEF, &data_020edb4c);
    }
    temp_r0 = func_0209bfb0(arg0 + 4);
    if (temp_r0 == 0xFF) {
        var_r5 = 2;
    } else if (temp_r0 >= 0) {
        func_0208ad44(&data_02101f88, 0);
        func_0208ad44(&data_02101f88, 1);
        M2C_FIELD(arg0, s32 *, 0x30) = temp_r0;
        var_r5                       = 1;
        M2C_FIELD(arg0, s32 *, 0x2C) = 1;
        func_02083478(&data_0210c074, 0, 0xE);
        func_02083478(&data_0210c074, 1, 0xE);
    }
    return var_r5;
}
