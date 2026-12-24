#include "m2c.h"

s32 func_0200958c();              /* extern */
M2C_UNK func_02041b98();                            /* extern */
M2C_UNK func_02041c34();                      /* extern */
M2C_UNK func_0205d130();                   /* extern */
M2C_UNK func_02081894(); /* extern */
M2C_UNK func_020819a0(); /* extern */
M2C_UNK func_020974fc();              /* extern */
s32 func_0209750c();                       /* extern */
extern M2C_UNK data_020fd840;
extern M2C_UNK data_020ffe1c;
extern M2C_UNK data_021046b8;
extern M2C_UNK data_0210bc08;

void func_02040664(void *arg0) {
    s32 temp_r0;
    s32 var_r6;

    M2C_FIELD(arg0, s16 *, 0x14) = 2;
    if ((M2C_FIELD(arg0, s32 *, 0x1C) == 0x10) && (M2C_FIELD(arg0, u8 *, 0x96) != 0)) {
        func_02041b98(arg0);
        func_02041c34(arg0);
    }
    if (func_0200958c(&data_020fd840, 4) != 0) {
        func_02081894(&data_0210bc08, -0x3E800000, 0xA, 0, 1);
        return;
    }
    if (func_0200958c(&data_020fd840, 5) != 0) {
        func_02081894(&data_0210bc08, 0x41800000, 0xA, 0, 1);
        func_0205d130(&data_020ffe1c);
        return;
    }
    if (func_0200958c(&data_020fd840, 6) != 0) {
        func_020819a0(&data_0210bc08, -0x3E800000, 0xA, 0, 1);
        return;
    }
    if (func_0200958c(&data_020fd840, 7) != 0) {
        func_020819a0(&data_0210bc08, 0x41800000, 0xA, 0, 1);
        return;
    }
    if (func_0200958c(&data_020fd840, 8) != 0) {
        func_02081894(&data_0210bc08, 0, 0xA, 0, 1);
        func_020819a0(&data_0210bc08, 0, 0xA, 0, 1);
        return;
    }
    if (func_0200958c(&data_020fd840, 9) != 0) {
        temp_r0 = func_0209750c(&data_021046b8);
        var_r6  = 0;
        if (temp_r0 <= 0) {
            return;
        }
        do {
            func_020974fc(&data_021046b8, var_r6);
            var_r6 += 1;
        } while (var_r6 < temp_r0);
    }
}
