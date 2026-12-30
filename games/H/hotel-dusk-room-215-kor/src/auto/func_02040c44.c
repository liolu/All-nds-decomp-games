#include "m2c.h"

s32 func_02009564();              /* extern */
M2C_UNK func_02042178();                            /* extern */
M2C_UNK func_02042214();                      /* extern */
M2C_UNK func_0205da9c();                   /* extern */
M2C_UNK func_020825b4(); /* extern */
M2C_UNK func_020826c0(); /* extern */
M2C_UNK func_02098e10();              /* extern */
s32 func_02098e20();                       /* extern */
extern M2C_UNK data_020fdc80;
extern M2C_UNK data_02100260;
extern M2C_UNK data_02104afc;
extern M2C_UNK data_0210c074;

void func_02040c44(void *arg0) {
    s32 temp_r0;
    s32 var_r6;

    M2C_FIELD(arg0, s16 *, 0x14) = 2;
    if ((M2C_FIELD(arg0, s32 *, 0x1C) == 0x10) && (M2C_FIELD(arg0, u8 *, 0x96) != 0)) {
        func_02042178(arg0);
        func_02042214(arg0);
    }
    if (func_02009564(&data_020fdc80, 4) != 0) {
        func_020825b4(&data_0210c074, -0x3E800000, 0xA, 0, 1);
        return;
    }
    if (func_02009564(&data_020fdc80, 5) != 0) {
        func_020825b4(&data_0210c074, 0x41800000, 0xA, 0, 1);
        func_0205da9c(&data_02100260);
        return;
    }
    if (func_02009564(&data_020fdc80, 6) != 0) {
        func_020826c0(&data_0210c074, -0x3E800000, 0xA, 0, 1);
        return;
    }
    if (func_02009564(&data_020fdc80, 7) != 0) {
        func_020826c0(&data_0210c074, 0x41800000, 0xA, 0, 1);
        return;
    }
    if (func_02009564(&data_020fdc80, 8) != 0) {
        func_020825b4(&data_0210c074, 0, 0xA, 0, 1);
        func_020826c0(&data_0210c074, 0, 0xA, 0, 1);
        return;
    }
    if (func_02009564(&data_020fdc80, 9) != 0) {
        temp_r0 = func_02098e20(&data_02104afc);
        var_r6  = 0;
        if (temp_r0 <= 0) {
            return;
        }
        do {
            func_02098e10(&data_02104afc, var_r6);
            var_r6 += 1;
        } while (var_r6 < temp_r0);
    }
}
