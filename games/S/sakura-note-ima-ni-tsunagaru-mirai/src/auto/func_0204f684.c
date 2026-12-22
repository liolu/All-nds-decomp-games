#include "m2c.h"

s32 func_0202abf8();                /* extern */
M2C_UNK func_0202ae80();                /* extern */
s32 func_02053a04();              /* extern */
M2C_UNK func_02053bb0(); /* extern */
extern s32 data_021c1500;

s32 func_0204f684(M2C_UNK arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;

    temp_r6 = func_0202abf8(arg0, 0);
    temp_r5 = func_0202abf8(arg0, 1);
    temp_r0 = func_0202abf8(arg0, 2);
    temp_r4 = func_02053a04(data_021c1500, temp_r6, temp_r5, temp_r0);
    func_02053bb0(data_021c1500, temp_r6, temp_r5, 0, temp_r0);
    func_0202ae80(arg0, temp_r4);
    return 1;
}
