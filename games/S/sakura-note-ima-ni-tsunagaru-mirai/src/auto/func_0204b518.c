#include "m2c.h"

s32 func_0202abf8();                /* extern */
M2C_UNK func_0202ae80();                /* extern */
s32 func_0202ec9c();   /* extern */
extern M2C_UNK data_020b0580;

s32 func_0204b518(M2C_UNK arg0) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;

    temp_r6 = func_0202abf8(arg0, 0);
    temp_r5 = func_0202abf8(arg0, 1);
    temp_r4 = func_0202abf8(arg0, 2);
    func_0202ae80(arg0, func_0202ec9c(&data_020b0580, temp_r6, temp_r5, temp_r4, func_0202abf8(arg0, 3)));
    return 1;
}
