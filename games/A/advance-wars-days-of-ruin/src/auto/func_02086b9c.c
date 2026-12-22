#include "m2c.h"

M2C_UNK func_02086774();                    /* extern */
M2C_UNK func_020867a8();                    /* extern */
M2C_UNK func_020867dc();                    /* extern */
M2C_UNK func_02086810();                    /* extern */
M2C_UNK func_02086844();                    /* extern */
M2C_UNK func_02086878();                    /* extern */
M2C_UNK func_020868ac();                    /* extern */
M2C_UNK func_02086930();                    /* extern */
M2C_UNK func_02086ae4();                /* extern */

void func_02086b9c(void) {
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r5_3;
    s32 var_r5_4;
    s32 var_r5_5;
    s32 var_r5_6;
    s32 var_r5_7;
    s32 var_r6;
    s32 var_r6_2;
    s32 var_r7;

    var_r7 = 0;
    do {
        if ((var_r7 >= 0xA1) && (var_r7 < 0xE1)) {
            func_02086810(var_r7, 0);
        } else {
            func_02086810(var_r7, 1);
        }
        var_r7 += 1;
    } while (var_r7 < 0x113);
    var_r6 = 0;
    do {
        func_02086844(var_r6, 0);
        var_r6 += 1;
    } while (var_r6 < 0x113);
    var_r6_2 = 0;
    do {
        func_02086878(var_r6_2, 0);
        var_r6_2 += 1;
    } while (var_r6_2 < 0x113);
    var_r5 = 0;
    do {
        func_020868ac(var_r5, 0);
        var_r5 += 1;
    } while (var_r5 < 0x32);
    var_r5_2 = 0x20;
    do {
        func_02086ae4(var_r5_2, 0);
        var_r5_2 += 1;
    } while (var_r5_2 < 0x60);
    var_r5_3 = 0x60;
    do {
        func_02086ae4(var_r5_3, 0);
        var_r5_3 += 1;
    } while (var_r5_3 < 0xA0);
    var_r5_4 = 0;
    do {
        func_02086774(var_r5_4, 0);
        var_r5_4 += 1;
    } while (var_r5_4 < 0x80);
    var_r5_5 = 0;
    do {
        func_020867a8(var_r5_5, 0);
        var_r5_5 += 1;
    } while (var_r5_5 < 0x40);
    var_r5_6 = 0;
    do {
        func_020867dc(var_r5_6, 0);
        var_r5_6 += 1;
    } while (var_r5_6 < 0x40);
    var_r5_7 = 0;
    do {
        func_02086930(var_r5_7, 0);
        var_r5_7 += 1;
    } while (var_r5_7 < 8);
}
