/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_020b7774();                        /* extern */

s32 func_ov011_022261c4(u32 arg0, s32 arg1) {
    u32 var_r0;

    var_r0 = arg0;
    switch (arg1) {                                 /* switch 1; irregular */
        case 0:                                         /* switch 1 */
            var_r0 = func_020b7774(0, 7);
            break;
        case 7:                                         /* switch 1 */
            var_r0 = func_020b7774(7, 9);
            break;
        case 9:                                         /* switch 1 */
            var_r0 = func_020b7774(9, 0xD);
            break;
        case 13:                                        /* switch 1 */
            var_r0 = func_020b7774(0xD, 0x13);
            break;
        case 19:                                        /* switch 1 */
            var_r0 = func_020b7774(0x13, 0x18);
            break;
        case 25:                                        /* switch 1 */
            var_r0 = func_020b7774(0, 0x18);
            break;
    }
    switch (var_r0) {                               /* switch 2 */
        case 0:                                         /* switch 2 */
            return 0;
        case 1:                                         /* switch 2 */
            return 1;
        case 2:                                         /* switch 2 */
            return 2;
        case 3:                                         /* switch 2 */
            return 5;
        case 4:                                         /* switch 2 */
            return 0x16;
        case 5:                                         /* switch 2 */
            return 0x17;
        case 6:                                         /* switch 2 */
            return 0x18;
        case 7:                                         /* switch 2 */
            return 0xC;
        case 8:                                         /* switch 2 */
            return 0xE;
        case 9:                                         /* switch 2 */
            return 0x10;
        case 10:                                        /* switch 2 */
            return 0x11;
        case 11:                                        /* switch 2 */
            return 0x14;
        case 12:                                        /* switch 2 */
            return 0x15;
        case 13:                                        /* switch 2 */
            return 0x39;
        case 14:                                        /* switch 2 */
            return 0x3A;
        case 15:                                        /* switch 2 */
            return 0x3B;
        case 16:                                        /* switch 2 */
            return 0x3C;
        case 17:                                        /* switch 2 */
            return 0x3D;
        case 18:                                        /* switch 2 */
            return 0x3E;
        case 19:                                        /* switch 2 */
            return 0x1C;
        case 20:                                        /* switch 2 */
            return 0x1D;
        case 21:                                        /* switch 2 */
            return 0x1E;
        case 22:                                        /* switch 2 */
            return 0x1F;
        case 23:                                        /* switch 2 */
            return 0x20;
        default:                                        /* switch 2 */
            return 0;
    }
}
