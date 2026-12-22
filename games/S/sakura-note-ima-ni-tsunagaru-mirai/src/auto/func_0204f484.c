#include "m2c.h"

s32 func_0202abf8();                /* extern */
M2C_UNK func_02032b88();           /* extern */
M2C_UNK func_02032bd0();      /* extern */
M2C_UNK func_02032c58(); /* extern */

s32 func_0204f484(M2C_UNK arg0) {
    s32 temp_r0;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r5_4;
    s32 temp_r5_5;
    s32 temp_r5_6;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r6_3;
    s32 temp_r6_4;
    s32 temp_r7;
    s32 temp_r7_2;

    temp_r0 = func_0202abf8(arg0, 0);
    switch (temp_r0) {                              /* irregular */
        case 0:
            temp_r7 = func_0202abf8(arg0, 1);
            temp_r6 = func_0202abf8(arg0, 2);
            temp_r5 = func_0202abf8(arg0, 3);
            func_02032c58(0, temp_r7, temp_r6, temp_r5, func_0202abf8(arg0, 4));
            break;
        case 1:
            temp_r7_2 = func_0202abf8(arg0, 1);
            temp_r6_2 = func_0202abf8(arg0, 2);
            temp_r5_2 = func_0202abf8(arg0, 3);
            func_02032c58(1, temp_r7_2, temp_r6_2, temp_r5_2, func_0202abf8(arg0, 4));
            break;
        case 10:
            temp_r5_3 = func_0202abf8(arg0, 1);
            func_02032b88(0, temp_r5_3, func_0202abf8(arg0, 3));
            break;
        case 11:
            temp_r5_4 = func_0202abf8(arg0, 1);
            func_02032b88(1, temp_r5_4, func_0202abf8(arg0, 3));
            break;
        case 20:
            temp_r6_3 = func_0202abf8(arg0, 1);
            temp_r5_5 = func_0202abf8(arg0, 2);
            func_02032bd0(0, temp_r6_3, temp_r5_5, func_0202abf8(arg0, 3));
            break;
        case 21:
            temp_r6_4 = func_0202abf8(arg0, 1);
            temp_r5_6 = func_0202abf8(arg0, 2);
            func_02032bd0(1, temp_r6_4, temp_r5_6, func_0202abf8(arg0, 3));
            break;
    }
    return 1;
}
