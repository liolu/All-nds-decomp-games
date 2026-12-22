#include "m2c.h"

s32 func_0203c76c();                    /* extern */
M2C_UNK func_0203c88c();              /* extern */
s32 func_0203eb14();                             /* extern */
s32 func_0203eb2c();                                /* extern */
extern M2C_UNK data_021bca48;

void func_0203e040(M2C_UNK arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 var_r8;
    s32 var_r8_2;
    s32 var_r8_3;

    if (arg1 & 2) {
        var_r8 = 0;
        do {
            temp_r0 = func_0203c76c(arg0, var_r8);
            if ((temp_r0 != 0) && (func_0203eb2c() != 0) && (func_0203eb14(temp_r0) == 1)) {
                func_0203c88c(&data_021bca48, temp_r0);
            }
            var_r8 += 1;
        } while (var_r8 <= 0x7F);
        var_r8_2 = 0x80;
        do {
            temp_r0_2 = func_0203c76c(arg0, var_r8_2);
            if ((temp_r0_2 != 0) && (func_0203eb2c() != 0) && (func_0203eb14(temp_r0_2) == 1)) {
                func_0203c88c(&data_021bca48, temp_r0_2);
            }
            var_r8_2 += 1;
        } while (var_r8_2 <= 0xFF);
    }
    if (!(arg1 & 4)) {
        return;
    }
    var_r8_3 = 0x100;
    do {
        temp_r0_3 = func_0203c76c(arg0, var_r8_3);
        if ((temp_r0_3 != 0) && (func_0203eb2c() != 0) && (func_0203eb14(temp_r0_3) == 1)) {
            func_0203c88c(&data_021bca48, temp_r0_3);
        }
        var_r8_3 += 1;
    } while (var_r8_3 <= 0x17F);
}
