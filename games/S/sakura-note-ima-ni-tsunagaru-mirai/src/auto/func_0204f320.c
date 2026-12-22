#include "m2c.h"

s32 func_0202abf8();                /* extern */
M2C_UNK func_020531c8(); /* extern */
extern s32 data_021c1500;

s32 func_0204f320(M2C_UNK arg0) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r7;
    s32 temp_r8;

    temp_r8 = func_0202abf8(arg0, 0) - 1;
    temp_r7 = func_0202abf8(arg0, 1);
    temp_r6 = func_0202abf8(arg0, 2);
    temp_r5 = func_0202abf8(arg0, 3);
    temp_r4 = func_0202abf8(arg0, 4);
    func_020531c8(data_021c1500, temp_r8, temp_r7, temp_r6, temp_r5, temp_r4, func_0202abf8(arg0, 5));
    return 1;
}
