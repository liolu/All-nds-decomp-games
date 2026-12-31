/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_020565f4();
s32 func_020591f8();
s32 func_0205a7d4();
extern M2C_UNK data_021c1518;

s32 func_02062bd8(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r4;

    temp_r0 = func_020565f4(&data_021c1518);
    if (temp_r0 == 0) {
        return func_020591f8(arg0);
    }
    var_r4 = func_0205a7d4(arg0, temp_r0);
    temp_r0_2 = func_020591f8(arg0);
    switch (var_r4) {                               /* switch 1 */
    default:                                        /* switch 1 */
        break;
    case 2:                                         /* switch 1 */
        switch (temp_r0_2) {                        /* switch 2 */
        default:                                    /* switch 2 */
            break;
        case 1:                                     /* switch 2 */
            var_r4 = 9;
            break;
        case 8:                                     /* switch 2 */
            var_r4 = 0xA;
            break;
        case 9:                                     /* switch 2 */
            var_r4 = 8;
            break;
        case 4:                                     /* switch 2 */
            var_r4 = 6;
            break;
        case 5:                                     /* switch 2 */
            var_r4 = 4;
            break;
        case 10:
            break;
        }
        break;
    case 6:                                         /* switch 1 */
        switch (temp_r0_2) {                        /* switch 3 */
        default:                                    /* switch 3 */
            break;
        case 9:                                     /* switch 3 */
            var_r4 = 8;
            break;
        case 10:                                    /* switch 3 */
            var_r4 = 2;
            break;
        case 8:                                     /* switch 3 */
            var_r4 = 0xA;
            break;
        case 5:                                     /* switch 3 */
            var_r4 = 4;
            break;
        case 1:                                     /* switch 3 */
            var_r4 = 5;
            break;
        }
        break;
    case 4:                                         /* switch 1 */
        switch (temp_r0_2) {                        /* switch 4 */
        default:                                    /* switch 4 */
            break;
        case 8:                                     /* switch 4 */
            var_r4 = 0xA;
            break;
        case 2:                                     /* switch 4 */
            var_r4 = 6;
            break;
        case 10:                                    /* switch 4 */
            var_r4 = 2;
            break;
        case 1:                                     /* switch 4 */
            var_r4 = 5;
            break;
        case 9:                                     /* switch 4 */
            var_r4 = 1;
            break;
        }
        break;
    case 5:                                         /* switch 1 */
        switch (temp_r0_2) {                        /* switch 5 */
        default:                                    /* switch 5 */
            break;
        case 10:                                    /* switch 5 */
            var_r4 = 2;
            break;
        case 6:                                     /* switch 5 */
            var_r4 = 4;
            break;
        case 2:                                     /* switch 5 */
            var_r4 = 6;
            break;
        case 9:                                     /* switch 5 */
            var_r4 = 1;
            break;
        case 8:                                     /* switch 5 */
            var_r4 = 9;
            break;
        }
        break;
    case 1:                                         /* switch 1 */
        switch (temp_r0_2) {                        /* switch 6 */
        default:                                    /* switch 6 */
            break;
        case 4:                                     /* switch 6 */
            var_r4 = 5;
            break;
        case 6:                                     /* switch 6 */
            var_r4 = 4;
            break;
        case 2:                                     /* switch 6 */
            var_r4 = 6;
            break;
        case 8:                                     /* switch 6 */
            var_r4 = 9;
            break;
        case 10:                                    /* switch 6 */
            var_r4 = 8;
            break;
        }
        break;
    case 9:                                         /* switch 1 */
        switch (temp_r0_2) {                        /* switch 7 */
        default:                                    /* switch 7 */
            break;
        case 5:                                     /* switch 7 */
            var_r4 = 1;
            break;
        case 4:                                     /* switch 7 */
            var_r4 = 5;
            break;
        case 6:                                     /* switch 7 */
            var_r4 = 4;
            break;
        case 10:                                    /* switch 7 */
            var_r4 = 2;
            break;
        case 2:                                     /* switch 7 */
            var_r4 = 6;
            break;
        }
        break;
    case 8:                                         /* switch 1 */
        switch (temp_r0_2) {                        /* switch 8 */
        default:                                    /* switch 8 */
            break;
        case 1:                                     /* switch 8 */
            var_r4 = 9;
            break;
        case 5:                                     /* switch 8 */
            var_r4 = 1;
            break;
        case 4:                                     /* switch 8 */
            var_r4 = 6;
            break;
        case 2:                                     /* switch 8 */
            var_r4 = 6;
            break;
        case 6:                                     /* switch 8 */
            var_r4 = 4;
            break;
        case 10:
            break;
        }
        break;
    case 10:                                        /* switch 1 */
        switch (temp_r0_2) {                        /* switch 9 */
        default:                                    /* switch 9 */
            break;
        case 9:                                     /* switch 9 */
            var_r4 = 8;
            break;
        case 1:                                     /* switch 9 */
            var_r4 = 9;
            break;
        case 5:                                     /* switch 9 */
            var_r4 = 1;
            break;
        case 6:                                     /* switch 9 */
            var_r4 = 4;
            break;
        case 4:                                     /* switch 9 */
            var_r4 = 5;
            break;
        case 10:
            break;
        }
        break;
    }
    return var_r4;
}
