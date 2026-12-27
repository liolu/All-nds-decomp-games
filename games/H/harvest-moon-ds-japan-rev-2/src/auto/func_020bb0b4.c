/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020a7e14();                         /* extern */
u32 func_020ad5ac();                         /* extern */
s32 func_020ae294();                                /* extern */
s32 func_020bb688();                    /* extern */
s32 func_020bb694();                    /* extern */
s32 func_020bbfac();                    /* extern */
s32 func_020bc020();                    /* extern */
s32 func_020bc094();                    /* extern */
s32 func_020bc108();                    /* extern */
s32 func_020bc324();                    /* extern */
s32 func_020bc44c();                    /* extern */
s32 func_020bc574();                    /* extern */

s32 func_020bb0b4(M2C_UNK arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r4;
    u32 temp_r0_2;

    var_r4  = arg1;
    temp_r0 = func_020ae294();
    switch (temp_r0) {                              /* switch 1; irregular */
        case 0:                                         /* switch 1 */
            var_r4 -= func_020bc324(arg0, arg1);
            break;
        case 1:                                         /* switch 1 */
            var_r4 -= func_020bc44c(arg0, arg1);
            break;
        case 2:                                         /* switch 1 */
            var_r4 -= func_020bc574(arg0, arg1);
            break;
    }
    if (var_r4 != 0) {
        var_r4 = func_020bb688(arg0, var_r4);
    }
    if (var_r4 != 0) {
        temp_r0_2 = func_020ad5ac(arg0);
        switch (temp_r0_2) {                        /* switch 2 */
            default:                                    /* switch 2 */
                break;
            case 0:                                     /* switch 2 */
                if (func_020a7e14(8) != 0) {
                    var_r4 = func_020bc108(arg0, var_r4);
                }
                break;
            case 1:                                     /* switch 2 */
                if (func_020a7e14(0) != 0) {
                    var_r4 = func_020bc094(arg0, var_r4);
                }
                break;
            case 2:                                     /* switch 2 */
                if (func_020a7e14(7) != 0) {
                    var_r4 = func_020bc020(arg0, var_r4);
                }
                break;
            case 3:                                     /* switch 2 */
                if (func_020a7e14(1) != 0) {
                    var_r4 = func_020bbfac(arg0, var_r4);
                }
                break;
            case 4:                                     /* switch 2 */
                var_r4 = func_020bb694(0, var_r4);
                if ((var_r4 != 0) && (func_020a7e14(7) != 0)) {
                    var_r4 = func_020bc020(arg0, var_r4);
                }
                break;
            case 5:                                     /* switch 2 */
                var_r4 = func_020bb694(1, var_r4);
                if ((var_r4 != 0) && (func_020a7e14(7) != 0)) {
                    var_r4 = func_020bc020(arg0, var_r4);
                }
                break;
            case 6:                                     /* switch 2 */
                var_r4 = func_020bb694(2, var_r4);
                if ((var_r4 != 0) && (func_020a7e14(7) != 0)) {
                    var_r4 = func_020bc020(arg0, var_r4);
                }
                break;
            case 7:                                     /* switch 2 */
                var_r4 = func_020bb694(3, var_r4);
                if ((var_r4 != 0) && (func_020a7e14(7) != 0)) {
                    var_r4 = func_020bc020(arg0, var_r4);
                }
                break;
            case 8:                                     /* switch 2 */
                var_r4 = func_020bb694(4, var_r4);
                if ((var_r4 != 0) && (func_020a7e14(7) != 0)) {
                    var_r4 = func_020bc020(arg0, var_r4);
                }
                break;
            case 9:                                     /* switch 2 */
                var_r4 = func_020bb694(5, var_r4);
                if ((var_r4 != 0) && (func_020a7e14(8) != 0)) {
                    var_r4 = func_020bc108(arg0, var_r4);
                }
                break;
            case 10:                                    /* switch 2 */
                var_r4 = func_020bb694(6, var_r4);
                if ((var_r4 != 0) && (func_020a7e14(8) != 0)) {
                    var_r4 = func_020bc108(arg0, var_r4);
                }
                break;
            case 11:                                    /* switch 2 */
                var_r4 = func_020bb694(7, var_r4);
                if ((var_r4 != 0) && (func_020a7e14(8) != 0)) {
                    var_r4 = func_020bc108(arg0, var_r4);
                }
                break;
        }
    }
    return arg1 - var_r4;
}
