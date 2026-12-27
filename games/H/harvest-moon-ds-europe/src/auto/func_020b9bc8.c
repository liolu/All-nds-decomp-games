#include "m2c.h"

s32 func_020a5fc0(M2C_UNK);                         /* extern */
s32 func_020a8820();                                /* extern */
u32 func_020a9350(M2C_UNK);                         /* extern */
s32 func_020b9690(M2C_UNK, s32);                    /* extern */
s32 func_020b9760(M2C_UNK, s32);                    /* extern */
s32 func_020b9a68(M2C_UNK, s32);                    /* extern */
s32 func_020b9ac0(M2C_UNK, s32);                    /* extern */
s32 func_020b9b18(M2C_UNK, s32);                    /* extern */
s32 func_020b9b70(M2C_UNK, s32);                    /* extern */
s32 func_020b9ee8(M2C_UNK, s32);                    /* extern */
s32 func_020ba018(M2C_UNK, s32);                    /* extern */
s32 func_020ba148(M2C_UNK, s32);                    /* extern */

s32 func_020b9bc8(M2C_UNK arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r4;
    u32 temp_r0_2;

    var_r4  = arg1;
    temp_r0 = func_020a8820();
    switch (temp_r0) {                              /* switch 1; irregular */
        case 0:                                         /* switch 1 */
            var_r4 -= func_020b9ee8(arg0, arg1);
            break;
        case 1:                                         /* switch 1 */
            var_r4 -= func_020ba018(arg0, arg1);
            break;
        case 2:                                         /* switch 1 */
            var_r4 -= func_020ba148(arg0, arg1);
            break;
    }
    if (var_r4 != 0) {
        var_r4 = func_020b9760(arg0, var_r4);
    }
    if (var_r4 != 0) {
        temp_r0_2 = func_020a9350(arg0);
        switch (temp_r0_2) {                        /* switch 2 */
            default:                                    /* switch 2 */
                break;
            case 0:                                     /* switch 2 */
                if (func_020a5fc0(8) != 0) {
                    var_r4 = func_020b9a68(arg0, var_r4);
                }
                break;
            case 1:                                     /* switch 2 */
                if (func_020a5fc0(0) != 0) {
                    var_r4 = func_020b9ac0(arg0, var_r4);
                }
                break;
            case 2:                                     /* switch 2 */
                if (func_020a5fc0(7) != 0) {
                    var_r4 = func_020b9b18(arg0, var_r4);
                }
                break;
            case 3:                                     /* switch 2 */
                if (func_020a5fc0(1) != 0) {
                    var_r4 = func_020b9b70(arg0, var_r4);
                }
                break;
            case 4:                                     /* switch 2 */
                var_r4 = func_020b9690(0, var_r4);
                if ((var_r4 != 0) && (func_020a5fc0(7) != 0)) {
                    var_r4 = func_020b9b18(arg0, var_r4);
                }
                break;
            case 5:                                     /* switch 2 */
                var_r4 = func_020b9690(1, var_r4);
                if ((var_r4 != 0) && (func_020a5fc0(7) != 0)) {
                    var_r4 = func_020b9b18(arg0, var_r4);
                }
                break;
            case 6:                                     /* switch 2 */
                var_r4 = func_020b9690(2, var_r4);
                if ((var_r4 != 0) && (func_020a5fc0(7) != 0)) {
                    var_r4 = func_020b9b18(arg0, var_r4);
                }
                break;
            case 7:                                     /* switch 2 */
                var_r4 = func_020b9690(3, var_r4);
                if ((var_r4 != 0) && (func_020a5fc0(7) != 0)) {
                    var_r4 = func_020b9b18(arg0, var_r4);
                }
                break;
            case 8:                                     /* switch 2 */
                var_r4 = func_020b9690(4, var_r4);
                if ((var_r4 != 0) && (func_020a5fc0(7) != 0)) {
                    var_r4 = func_020b9b18(arg0, var_r4);
                }
                break;
            case 9:                                     /* switch 2 */
                var_r4 = func_020b9690(5, var_r4);
                if ((var_r4 != 0) && (func_020a5fc0(8) != 0)) {
                    var_r4 = func_020b9a68(arg0, var_r4);
                }
                break;
            case 10:                                    /* switch 2 */
                var_r4 = func_020b9690(6, var_r4);
                if ((var_r4 != 0) && (func_020a5fc0(8) != 0)) {
                    var_r4 = func_020b9a68(arg0, var_r4);
                }
                break;
            case 11:                                    /* switch 2 */
                var_r4 = func_020b9690(7, var_r4);
                if ((var_r4 != 0) && (func_020a5fc0(8) != 0)) {
                    var_r4 = func_020b9a68(arg0, var_r4);
                }
                break;
        }
    }
    return arg1 - var_r4;
}
