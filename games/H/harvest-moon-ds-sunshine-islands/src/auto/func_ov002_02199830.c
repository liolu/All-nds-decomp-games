#include "m2c.h"

s32 func_02032f88();                             /* extern */
s32 func_0203366c();                        /* extern */
extern s32 data_020f57c0;

s32 func_ov002_02199830(s32 arg0) {
    s32 temp_r4;
    s32 var_r0;
    s32 var_r1;

    temp_r4 = data_020f57c0;
    switch (arg0) {                                 /* switch 1; irregular */
        case 0:                                         /* switch 1 */
        case 1:                                         /* switch 1 */
        case 2:                                         /* switch 1 */
        case 3:                                         /* switch 1 */
            return 1;
        case 17:                                        /* switch 1 */
            if ((func_0203366c(temp_r4, 0xF) != 0) || (func_0203366c(temp_r4, 0x21) != 0)) {
                return 1;
            }
            return 0;
        case 16:                                        /* switch 1 */
            if (func_02032f88(temp_r4) != 0) {
                var_r0 = 1;
            } else {
                var_r0 = 0;
            }
            return var_r0;
        default:                                        /* switch 1 */
            var_r1 = -1;
            switch (arg0) {                             /* switch 2 */
                default:                                    /* switch 2 */
                    break;
                case 4:                                     /* switch 2 */
                case 5:                                     /* switch 2 */
                case 11:                                    /* switch 2 */
                    var_r1 = 0x1C1;
                    break;
                case 6:                                     /* switch 2 */
                case 7:                                     /* switch 2 */
                    var_r1 = 0x1D0;
                    break;
                case 8:                                     /* switch 2 */
                    var_r1 = 0x1C5;
                    break;
                case 9:                                     /* switch 2 */
                    var_r1 = 0x1CA;
                    break;
                case 10:                                    /* switch 2 */
                    var_r1 = 0x1CB;
                    break;
                case 12:                                    /* switch 2 */
                    var_r1 = 0x1C4;
                    break;
                case 13:                                    /* switch 2 */
                    var_r1 = 0x1C6;
                    break;
                case 14:                                    /* switch 2 */
                    var_r1 = 0x1C7;
                    break;
                case 15:                                    /* switch 2 */
                    var_r1 = 0x1C3;
                    break;
                case 18:                                    /* switch 2 */
                    var_r1 = 0x1B8;
                    break;
                case 19:                                    /* switch 2 */
                    var_r1 = 0x1D1;
                    break;
            }
            if (func_0203366c(temp_r4, var_r1) != 0) {
                return 1;
            }
            return 0;
    }
}
