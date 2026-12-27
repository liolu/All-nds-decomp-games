#include "m2c.h"

s32 func_02031b18();                    /* extern */
s32 func_0203366c();                    /* extern */
extern s32 data_020f57c0;

s32 func_02081724(s32 arg0, s32 arg1) {
    s32 var_r4;
    u32 temp_r0;

    temp_r0 = arg1 - 0xC;
    var_r4  = 0;
    switch (temp_r0) {
        default:
            break;
        case 7:
        case 8:
        case 9:
        case 10:
        case 12:
        case 13:
        case 14:
        case 17:
        case 23:
        case 27:
        case 28:
        case 30:
        case 33:
            var_r4 = 1;
            break;
        case 34:
            if (func_0203366c(data_020f57c0, 0x21) != 0) {
                var_r4 = 1;
            }
            break;
        case 35:
            if (func_0203366c(data_020f57c0, 0xF) != 0) {
                var_r4 = 1;
            }
            break;
        case 26:
            if (func_02031b18(data_020f57c0, 0x65) != 0) {
                var_r4 = 1;
            }
            break;
        case 29:
            if (func_02031b18(data_020f57c0, 0x66) != 0) {
                var_r4 = 1;
            }
            break;
        case 25:
            if (func_02031b18(data_020f57c0, 0xD) != 0) {
                var_r4 = 1;
            }
            break;
        case 36:
            if (func_0203366c(data_020f57c0, 0x3A) != 0) {
                var_r4 = 1;
            }
            break;
        case 24:
            if (func_02031b18(data_020f57c0, 0xF) != 0) {
                var_r4 = 1;
            }
            break;
        case 1:
            if (func_02031b18(data_020f57c0, 7) != 0) {
                var_r4 = 1;
            }
            break;
        case 0:
            if (func_02031b18(data_020f57c0, 0x18) != 0) {
                var_r4 = 1;
            }
            break;
    }
    return var_r4;
}
