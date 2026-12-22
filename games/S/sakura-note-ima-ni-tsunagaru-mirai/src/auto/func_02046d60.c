#include "m2c.h"

s32 func_0202abf8();                /* extern */
M2C_UNK func_0202ae80();                /* extern */
s32 func_02043dd0(); /* extern */
extern M2C_UNK data_021c0648;

s32 func_02046d60(M2C_UNK arg0) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r7;
    s32 temp_r8;
    s32 temp_r9;

    temp_r9 = func_0202abf8(arg0, 0);
    temp_r8 = func_0202abf8(arg0, 1);
    temp_r7 = func_0202abf8(arg0, 2);
    temp_r6 = func_0202abf8(arg0, 3);
    temp_r5 = func_0202abf8(arg0, 4);
    temp_r4 = func_0202abf8(arg0, 5);
    func_0202ae80(arg0,
                  func_02043dd0(&data_021c0648, temp_r9, temp_r8, temp_r7, temp_r6, temp_r5, temp_r4, func_0202abf8(arg0, 6)));
    return 1;
}
