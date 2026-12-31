/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_02037a44();
s32 func_02037a00();

s32 func_02037ad0(s32 arg0, s16 *arg1, s32 arg2) {
    s32 var_r4;
    s32 var_r5;
    s32 var_r10;
    s32 var_r11;
    s32 temp_r6;
    s32 temp_r11;
    u32 temp_r0;

    var_r5 = 0;
    var_r10 = 0;
    var_r11 = 0;
    var_r4 = 0;
    if (arg1[0] != -3) {
        do {
            temp_r6 = arg1[var_r4];
            temp_r0 = temp_r6 + 0x23;
            switch (temp_r0) {
            case 33:
            case 34:
                if (var_r5 > var_r10) {
                    var_r10 = var_r5;
                }
                var_r5 = 0;
                break;
            case 32:
                var_r11 = 1;
                break;
            case 16:
            case 17:
            case 18:
            case 19:
            case 20:
                temp_r11 = func_02037a44(arg0, temp_r6);
                var_r5 += temp_r11 * func_02037a00(arg0, temp_r6, arg2);
                break;
            case 0:
            case 5:
            case 21:
            case 22:
            case 24:
            case 25:
            case 26:
            case 27:
            case 28:
            case 29:
            case 30:
            case 31:
                break;
            default:
                var_r5 += func_02037a00(arg0, temp_r6, arg2);
                break;
            }
            if (var_r11 == 1) {
                break;
            }
            var_r4 += 1;
        } while (arg1[var_r4] != -3);
    }
    if (var_r5 > var_r10) {
        var_r10 = var_r5;
    }
    return var_r10;
}
