#include "m2c.h"

s32 func_02072e54(s32 arg0, s32 arg1) {
    s32 var_r1;
    u32 temp_r0;

    var_r1  = arg1;
    temp_r0 = var_r1 - 0xE;
    switch (temp_r0) {
        default:
            break;
        case 30:
        case 31:
        case 32:
        case 33:
            var_r1 = 0x2C;
            break;
        case 35:
        case 36:
        case 37:
            var_r1 = 0x31;
            break;
        case 38:
        case 39:
        case 40:
            var_r1 = 0x34;
            break;
        case 42:
        case 43:
            var_r1 = 0x38;
            break;
        case 44:
        case 45:
            var_r1 = 0x3A;
            break;
        case 46:
        case 47:
        case 48:
        case 49:
        case 50:
            var_r1 = 0x3C;
            break;
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            var_r1 = 0xF;
            break;
        case 10:
        case 11:
            var_r1 = 0x18;
            break;
        case 16:
        case 17:
        case 18:
        case 19:
        case 20:
        case 21:
        case 22:
            var_r1 = 0x1F;
            break;
        case 25:
            var_r1 = 8;
            break;
    }
    return var_r1;
}
