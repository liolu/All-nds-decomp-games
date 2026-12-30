#include "m2c.h"

M2C_UNK func_02007a34(); /* extern */
M2C_UNK func_02005f20(); /* extern */
M2C_UNK func_020824f0(); /* extern */
M2C_UNK func_02050770(); /* extern */
M2C_UNK func_0209c600(); /* extern */
M2C_UNK func_02083478(); /* extern */
M2C_UNK func_0208aa88(); /* extern */
M2C_UNK func_0208ad44();          /* extern */
M2C_UNK func_02099268();          /* extern */
M2C_UNK func_020996c4();         /* extern */
M2C_UNK func_020998c0();              /* extern */
s32 func_0209bfb0();                          /* extern */
M2C_UNK func_0209c44c();                      /* extern */
M2C_UNK func_0200791c();                      /* extern */
extern M2C_UNK data_020fde48;
extern M2C_UNK data_020fddd4;
extern M2C_UNK data_0210c074;
extern M2C_UNK data_020ffcc0;
extern M2C_UNK data_020ebd48;
extern M2C_UNK data_02101f88;
extern M2C_UNK data_021105f8;

s32 func_0200eaac(void *arg0) {
    s32 temp_r0;
    s32 var_r6;
    s32 var_r7;

    if (M2C_FIELD(arg0, u8 *, 0x2C) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x30) == 0x7F) {
            func_0200791c(&data_020fde48);
            func_02007a34(&data_020fde48, 0);
            func_02005f20(&data_020fddd4, 0);
            func_020824f0(&data_0210c074, 0);
            func_020824f0(&data_0210c074, 1);
            func_02050770(&data_020ffcc0, 0, 0);
            func_02050770(&data_020ffcc0, 1, 0);
        }
        func_0209c600(arg0 + 4);
        func_0209c44c(arg0 + 4);
        M2C_FIELD(arg0, u8 *, 0x2C) = 0U;
        func_0208aa88(&data_02101f88, 1, 0x60, 0xEF, &data_020ebd48);
    }
    var_r6  = 0;
    temp_r0 = func_0209bfb0(arg0 + 4);
    if (temp_r0 >= 0) {
        func_0208ad44(&data_02101f88, 0);
        func_0208ad44(&data_02101f88, 1);
        M2C_FIELD(arg0, s32 *, 0x30) = temp_r0;
        var_r6                       = 1;
        M2C_FIELD(arg0, u8 *, 0x2C)  = 1U;
        if (temp_r0 == 0x84) {
            M2C_FIELD(arg0, s32 *, 0x30) = 0x60;
            var_r7                       = 0;
            do {
                func_020996c4(&data_021105f8, var_r7, 0);
                var_r7 += 1;
            } while (var_r7 < 0x33);
            func_02099268(&data_021105f8, 0);
            func_020998c0(&data_021105f8, 0xFFFE);
        }
        func_02083478(&data_0210c074, 0, 0xE);
        func_02083478(&data_0210c074, 1, 0xE);
    }
    return var_r6;
}
