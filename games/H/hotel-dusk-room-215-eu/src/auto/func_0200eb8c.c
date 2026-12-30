#include "m2c.h"

M2C_UNK func_02007af0(); /* extern */
M2C_UNK func_02005fdc(); /* extern */
M2C_UNK func_02082fe4(); /* extern */
M2C_UNK func_02050ad4(); /* extern */
M2C_UNK func_0209c69c(); /* extern */
M2C_UNK func_02083f6c(); /* extern */
M2C_UNK func_0208b57c(); /* extern */
M2C_UNK func_0208b83c();          /* extern */
M2C_UNK func_02099304();          /* extern */
M2C_UNK func_02099760();         /* extern */
M2C_UNK func_0209995c();              /* extern */
s32 func_0209c04c();                          /* extern */
M2C_UNK func_0209c4e8();                      /* extern */
M2C_UNK func_020079d8();                      /* extern */
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02100e74;
extern M2C_UNK data_0210f110;
extern M2C_UNK data_02102d5c;
extern M2C_UNK data_020ed324;
extern M2C_UNK data_02105024;
extern M2C_UNK data_02113694;

s32 func_0200eb8c(void *arg0) {
    s32 temp_r0;
    s32 var_r6;
    s32 var_r7;

    if (M2C_FIELD(arg0, u8 *, 0x2C) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x30) == 0x7F) {
            func_020079d8(&data_02100ee8);
            func_02007af0(&data_02100ee8, 0);
            func_02005fdc(&data_02100e74, 0);
            func_02082fe4(&data_0210f110, 0);
            func_02082fe4(&data_0210f110, 1);
            func_02050ad4(&data_02102d5c, 0, 0);
            func_02050ad4(&data_02102d5c, 1, 0);
        }
        func_0209c69c(arg0 + 4);
        func_0209c4e8(arg0 + 4);
        M2C_FIELD(arg0, u8 *, 0x2C) = 0U;
        func_0208b57c(&data_02105024, 1, 0x80, 0xEF, &data_020ed324);
    }
    var_r6  = 0;
    temp_r0 = func_0209c04c(arg0 + 4);
    if (temp_r0 >= 0) {
        func_0208b83c(&data_02105024, 0);
        func_0208b83c(&data_02105024, 1);
        M2C_FIELD(arg0, s32 *, 0x30) = temp_r0;
        var_r6                       = 1;
        M2C_FIELD(arg0, u8 *, 0x2C)  = 1U;
        if (temp_r0 == 0x84) {
            M2C_FIELD(arg0, s32 *, 0x30) = 0x60;
            var_r7                       = 0;
            do {
                func_02099760(&data_02113694, var_r7, 0);
                var_r7 += 1;
            } while (var_r7 < 0x33);
            func_02099304(&data_02113694, 0);
            func_0209995c(&data_02113694, 0xFFFE);
        }
        func_02083f6c(&data_0210f110, 0, 0xE);
        func_02083f6c(&data_0210f110, 1, 0xE);
    }
    return var_r6;
}
