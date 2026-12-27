/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020ac7fc();                         /* extern */
u32 func_020b2158();                         /* extern */
s32 func_020b2e44();                                /* extern */
s32 func_020c0a8c();                    /* extern */
s32 func_020c0a98();                    /* extern */
s32 func_020c1428();                    /* extern */
s32 func_020c149c();                    /* extern */
s32 func_020c1510();                    /* extern */
s32 func_020c1584();                    /* extern */
s32 func_020c15f8();                    /* extern */
s32 func_020c1888();                    /* extern */
s32 func_020c19b0();                    /* extern */
s32 func_020c1ad8();                    /* extern */

s32 func_020c0490(M2C_UNK arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r4;
    u32 temp_r0_2;

    var_r4  = arg1;
    temp_r0 = func_020b2e44();
    switch (temp_r0) {                              /* switch 1; irregular */
        case 0:                                         /* switch 1 */
            var_r4 -= func_020c1888(arg0, arg1);
            break;
        case 1:                                         /* switch 1 */
            var_r4 -= func_020c19b0(arg0, arg1);
            break;
        case 2:                                         /* switch 1 */
            var_r4 -= func_020c1ad8(arg0, arg1);
            break;
    }
    if (var_r4 != 0) {
        var_r4 = func_020c0a8c(arg0, var_r4);
    }
    if (var_r4 != 0) {
        temp_r0_2 = func_020b2158(arg0);
        switch (temp_r0_2) {                        /* switch 2 */
            default:                                    /* switch 2 */
                break;
            case 0:                                     /* switch 2 */
                if (func_020ac7fc(8) != 0) {
                    var_r4 = func_020c15f8(arg0, var_r4);
                }
                break;
            case 1:                                     /* switch 2 */
                if (func_020ac7fc(0) != 0) {
                    var_r4 = func_020c1584(arg0, var_r4);
                }
                break;
            case 2:                                     /* switch 2 */
                if (func_020ac7fc(7) != 0) {
                    var_r4 = func_020c1510(arg0, var_r4);
                }
                break;
            case 3:                                     /* switch 2 */
                if (func_020ac7fc(1) != 0) {
                    var_r4 = func_020c149c(arg0, var_r4);
                }
                break;
            case 4:                                     /* switch 2 */
                if (func_020ac7fc(0x17) != 0) {
                    var_r4 = func_020c1428(arg0, var_r4);
                }
                break;
            case 5:                                     /* switch 2 */
                var_r4 = func_020c0a98(0, var_r4);
                if ((var_r4 != 0) && (func_020ac7fc(7) != 0)) {
                    var_r4 = func_020c1510(arg0, var_r4);
                }
                break;
            case 6:                                     /* switch 2 */
                var_r4 = func_020c0a98(1, var_r4);
                if ((var_r4 != 0) && (func_020ac7fc(7) != 0)) {
                    var_r4 = func_020c1510(arg0, var_r4);
                }
                break;
            case 7:                                     /* switch 2 */
                var_r4 = func_020c0a98(2, var_r4);
                if ((var_r4 != 0) && (func_020ac7fc(7) != 0)) {
                    var_r4 = func_020c1510(arg0, var_r4);
                }
                break;
            case 8:                                     /* switch 2 */
                var_r4 = func_020c0a98(3, var_r4);
                if ((var_r4 != 0) && (func_020ac7fc(7) != 0)) {
                    var_r4 = func_020c1510(arg0, var_r4);
                }
                break;
            case 9:                                     /* switch 2 */
                var_r4 = func_020c0a98(4, var_r4);
                if ((var_r4 != 0) && (func_020ac7fc(7) != 0)) {
                    var_r4 = func_020c1510(arg0, var_r4);
                }
                break;
            case 10:                                    /* switch 2 */
                var_r4 = func_020c0a98(5, var_r4);
                if ((var_r4 != 0) && (func_020ac7fc(8) != 0)) {
                    var_r4 = func_020c15f8(arg0, var_r4);
                }
                break;
            case 11:                                    /* switch 2 */
                var_r4 = func_020c0a98(6, var_r4);
                if ((var_r4 != 0) && (func_020ac7fc(8) != 0)) {
                    var_r4 = func_020c15f8(arg0, var_r4);
                }
                break;
            case 12:                                    /* switch 2 */
                var_r4 = func_020c0a98(7, var_r4);
                if ((var_r4 != 0) && (func_020ac7fc(8) != 0)) {
                    var_r4 = func_020c15f8(arg0, var_r4);
                }
                break;
        }
    }
    return arg1 - var_r4;
}
