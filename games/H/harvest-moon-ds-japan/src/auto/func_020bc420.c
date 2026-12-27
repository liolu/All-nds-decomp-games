/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020a90f8();                         /* extern */
u32 func_020ae8cc();                         /* extern */
s32 func_020af5b4();                                /* extern */
s32 func_020bc9f4();                    /* extern */
s32 func_020bca00();                    /* extern */
s32 func_020bd318();                    /* extern */
s32 func_020bd38c();                    /* extern */
s32 func_020bd400();                    /* extern */
s32 func_020bd474();                    /* extern */
s32 func_020bd690();                    /* extern */
s32 func_020bd7b8();                    /* extern */
s32 func_020bd8e0();                    /* extern */

s32 func_020bc420(M2C_UNK arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r4;
    u32 temp_r0_2;

    var_r4  = arg1;
    temp_r0 = func_020af5b4();
    switch (temp_r0) {                              /* switch 1; irregular */
        case 0:                                         /* switch 1 */
            var_r4 -= func_020bd690(arg0, arg1);
            break;
        case 1:                                         /* switch 1 */
            var_r4 -= func_020bd7b8(arg0, arg1);
            break;
        case 2:                                         /* switch 1 */
            var_r4 -= func_020bd8e0(arg0, arg1);
            break;
    }
    if (var_r4 != 0) {
        var_r4 = func_020bc9f4(arg0, var_r4);
    }
    if (var_r4 != 0) {
        temp_r0_2 = func_020ae8cc(arg0);
        switch (temp_r0_2) {                        /* switch 2 */
            default:                                    /* switch 2 */
                break;
            case 0:                                     /* switch 2 */
                if (func_020a90f8(8) != 0) {
                    var_r4 = func_020bd474(arg0, var_r4);
                }
                break;
            case 1:                                     /* switch 2 */
                if (func_020a90f8(0) != 0) {
                    var_r4 = func_020bd400(arg0, var_r4);
                }
                break;
            case 2:                                     /* switch 2 */
                if (func_020a90f8(7) != 0) {
                    var_r4 = func_020bd38c(arg0, var_r4);
                }
                break;
            case 3:                                     /* switch 2 */
                if (func_020a90f8(1) != 0) {
                    var_r4 = func_020bd318(arg0, var_r4);
                }
                break;
            case 4:                                     /* switch 2 */
                var_r4 = func_020bca00(0, var_r4);
                if ((var_r4 != 0) && (func_020a90f8(7) != 0)) {
                    var_r4 = func_020bd38c(arg0, var_r4);
                }
                break;
            case 5:                                     /* switch 2 */
                var_r4 = func_020bca00(1, var_r4);
                if ((var_r4 != 0) && (func_020a90f8(7) != 0)) {
                    var_r4 = func_020bd38c(arg0, var_r4);
                }
                break;
            case 6:                                     /* switch 2 */
                var_r4 = func_020bca00(2, var_r4);
                if ((var_r4 != 0) && (func_020a90f8(7) != 0)) {
                    var_r4 = func_020bd38c(arg0, var_r4);
                }
                break;
            case 7:                                     /* switch 2 */
                var_r4 = func_020bca00(3, var_r4);
                if ((var_r4 != 0) && (func_020a90f8(7) != 0)) {
                    var_r4 = func_020bd38c(arg0, var_r4);
                }
                break;
            case 8:                                     /* switch 2 */
                var_r4 = func_020bca00(4, var_r4);
                if ((var_r4 != 0) && (func_020a90f8(7) != 0)) {
                    var_r4 = func_020bd38c(arg0, var_r4);
                }
                break;
            case 9:                                     /* switch 2 */
                var_r4 = func_020bca00(5, var_r4);
                if ((var_r4 != 0) && (func_020a90f8(8) != 0)) {
                    var_r4 = func_020bd474(arg0, var_r4);
                }
                break;
            case 10:                                    /* switch 2 */
                var_r4 = func_020bca00(6, var_r4);
                if ((var_r4 != 0) && (func_020a90f8(8) != 0)) {
                    var_r4 = func_020bd474(arg0, var_r4);
                }
                break;
            case 11:                                    /* switch 2 */
                var_r4 = func_020bca00(7, var_r4);
                if ((var_r4 != 0) && (func_020a90f8(8) != 0)) {
                    var_r4 = func_020bd474(arg0, var_r4);
                }
                break;
        }
    }
    return arg1 - var_r4;
}
