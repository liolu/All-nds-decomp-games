#include "m2c.h"

s32 func_020b0e9c(M2C_UNK);                         /* extern */
s32 func_020b36fc();                                /* extern */
u32 func_020b422c(M2C_UNK);                         /* extern */
s32 func_020c456c(M2C_UNK, s32);                    /* extern */
s32 func_020c463c(M2C_UNK, s32);                    /* extern */
s32 func_020c4944(M2C_UNK, s32);                    /* extern */
s32 func_020c499c(M2C_UNK, s32);                    /* extern */
s32 func_020c49f4(M2C_UNK, s32);                    /* extern */
s32 func_020c4a4c(M2C_UNK, s32);                    /* extern */
s32 func_020c4dc4(M2C_UNK, s32);                    /* extern */
s32 func_020c4ef4(M2C_UNK, s32);                    /* extern */
s32 func_020c5024(M2C_UNK, s32);                    /* extern */

s32 func_020c4aa4(M2C_UNK arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r4;
    u32 temp_r0_2;

    var_r4  = arg1;
    temp_r0 = func_020b36fc();
    switch (temp_r0) {                              /* switch 1; irregular */
        case 0:                                         /* switch 1 */
            var_r4 -= func_020c4dc4(arg0, arg1);
            break;
        case 1:                                         /* switch 1 */
            var_r4 -= func_020c4ef4(arg0, arg1);
            break;
        case 2:                                         /* switch 1 */
            var_r4 -= func_020c5024(arg0, arg1);
            break;
    }
    if (var_r4 != 0) {
        var_r4 = func_020c463c(arg0, var_r4);
    }
    if (var_r4 != 0) {
        temp_r0_2 = func_020b422c(arg0);
        switch (temp_r0_2) {                        /* switch 2 */
            default:                                    /* switch 2 */
                break;
            case 0:                                     /* switch 2 */
                if (func_020b0e9c(8) != 0) {
                    var_r4 = func_020c4944(arg0, var_r4);
                }
                break;
            case 1:                                     /* switch 2 */
                if (func_020b0e9c(0) != 0) {
                    var_r4 = func_020c499c(arg0, var_r4);
                }
                break;
            case 2:                                     /* switch 2 */
                if (func_020b0e9c(7) != 0) {
                    var_r4 = func_020c49f4(arg0, var_r4);
                }
                break;
            case 3:                                     /* switch 2 */
                if (func_020b0e9c(1) != 0) {
                    var_r4 = func_020c4a4c(arg0, var_r4);
                }
                break;
            case 4:                                     /* switch 2 */
                var_r4 = func_020c456c(0, var_r4);
                if ((var_r4 != 0) && (func_020b0e9c(7) != 0)) {
                    var_r4 = func_020c49f4(arg0, var_r4);
                }
                break;
            case 5:                                     /* switch 2 */
                var_r4 = func_020c456c(1, var_r4);
                if ((var_r4 != 0) && (func_020b0e9c(7) != 0)) {
                    var_r4 = func_020c49f4(arg0, var_r4);
                }
                break;
            case 6:                                     /* switch 2 */
                var_r4 = func_020c456c(2, var_r4);
                if ((var_r4 != 0) && (func_020b0e9c(7) != 0)) {
                    var_r4 = func_020c49f4(arg0, var_r4);
                }
                break;
            case 7:                                     /* switch 2 */
                var_r4 = func_020c456c(3, var_r4);
                if ((var_r4 != 0) && (func_020b0e9c(7) != 0)) {
                    var_r4 = func_020c49f4(arg0, var_r4);
                }
                break;
            case 8:                                     /* switch 2 */
                var_r4 = func_020c456c(4, var_r4);
                if ((var_r4 != 0) && (func_020b0e9c(7) != 0)) {
                    var_r4 = func_020c49f4(arg0, var_r4);
                }
                break;
            case 9:                                     /* switch 2 */
                var_r4 = func_020c456c(5, var_r4);
                if ((var_r4 != 0) && (func_020b0e9c(8) != 0)) {
                    var_r4 = func_020c4944(arg0, var_r4);
                }
                break;
            case 10:                                    /* switch 2 */
                var_r4 = func_020c456c(6, var_r4);
                if ((var_r4 != 0) && (func_020b0e9c(8) != 0)) {
                    var_r4 = func_020c4944(arg0, var_r4);
                }
                break;
            case 11:                                    /* switch 2 */
                var_r4 = func_020c456c(7, var_r4);
                if ((var_r4 != 0) && (func_020b0e9c(8) != 0)) {
                    var_r4 = func_020c4944(arg0, var_r4);
                }
                break;
        }
    }
    return arg1 - var_r4;
}
