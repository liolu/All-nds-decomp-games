#include "m2c.h"

s32 func_0202abf8();
void func_02032d18();
s32 func_0204e260(s32 arg0) {
    s32 temp_r5;
    s32 temp_r5_10;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r5_4;
    s32 temp_r5_5;
    s32 temp_r5_6;
    s32 temp_r5_7;
    s32 temp_r5_8;
    s32 temp_r5_9;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r6_3;
    s32 temp_r6_4;
    s32 temp_r6_5;
    s32 temp_r6_6;
    s32 temp_r6_7;
    s32 temp_r6_8;
    u32 temp_r0;
    u32 temp_r0_2;

    if (func_0202abf8(arg0, 0) != 0) {
        temp_r0 = (u32) func_0202abf8(arg0, 1);
        switch (temp_r0) {                          /* switch 1 */
        default:                                    /* switch 1 */
            break;
        case 0:                                     /* switch 1 */
            temp_r6 = func_0202abf8(arg0, 2);
            temp_r5 = func_0202abf8(arg0, 3);
            func_02032d18(1, 0, temp_r6, temp_r5, func_0202abf8(arg0, 4));
            break;
        case 1:                                     /* switch 1 */
            temp_r6_2 = func_0202abf8(arg0, 2);
            temp_r5_2 = func_0202abf8(arg0, 3);
            func_02032d18(1, 1, temp_r6_2, temp_r5_2, func_0202abf8(arg0, 4));
            break;
        case 2:                                     /* switch 1 */
            temp_r6_3 = func_0202abf8(arg0, 2);
            temp_r5_3 = func_0202abf8(arg0, 3);
            func_02032d18(1, 2, temp_r6_3, temp_r5_3, func_0202abf8(arg0, 4));
            break;
        case 3:                                     /* switch 1 */
            temp_r6_4 = func_0202abf8(arg0, 2);
            temp_r5_4 = func_0202abf8(arg0, 3);
            func_02032d18(1, 3, temp_r6_4, temp_r5_4, func_0202abf8(arg0, 4));
            break;
        case 4:                                     /* switch 1 */
            temp_r5_5 = func_0202abf8(arg0, 4);
            *(s8 *)0x0400104D = func_0202abf8(arg0, 3) | (temp_r5_5 * 0x10);
            break;
        }
    } else {
        temp_r0_2 = (u32) func_0202abf8(arg0, 1);
        switch (temp_r0_2) {                        /* switch 2 */
        default:                                    /* switch 2 */
            break;
        case 0:                                     /* switch 2 */
            temp_r6_5 = func_0202abf8(arg0, 2);
            temp_r5_6 = func_0202abf8(arg0, 3);
            func_02032d18(0, 0, temp_r6_5, temp_r5_6, func_0202abf8(arg0, 4));
            break;
        case 1:                                     /* switch 2 */
            temp_r6_6 = func_0202abf8(arg0, 2);
            temp_r5_7 = func_0202abf8(arg0, 3);
            func_02032d18(0, 1, temp_r6_6, temp_r5_7, func_0202abf8(arg0, 4));
            break;
        case 2:                                     /* switch 2 */
            temp_r6_7 = func_0202abf8(arg0, 2);
            temp_r5_8 = func_0202abf8(arg0, 3);
            func_02032d18(0, 2, temp_r6_7, temp_r5_8, func_0202abf8(arg0, 4));
            break;
        case 3:                                     /* switch 2 */
            temp_r6_8 = func_0202abf8(arg0, 2);
            temp_r5_9 = func_0202abf8(arg0, 3);
            func_02032d18(0, 3, temp_r6_8, temp_r5_9, func_0202abf8(arg0, 4));
            break;
        case 4:                                     /* switch 2 */
            temp_r5_10 = func_0202abf8(arg0, 4);
            *(s8 *)0x0400004D = func_0202abf8(arg0, 3) | (temp_r5_10 * 0x10);
            break;
        }
    }
    return 1;
}
