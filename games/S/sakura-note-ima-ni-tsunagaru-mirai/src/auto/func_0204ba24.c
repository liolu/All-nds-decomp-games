#include "m2c.h"

s32 func_0202abf8();                /* extern */
M2C_UNK func_0205566c();    /* extern */
extern M2C_UNK data_021c1518;

s32 func_0204ba24(M2C_UNK arg0) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = func_0202abf8(arg0, 0);
    temp_r4 = func_0202abf8(arg0, 1);
    func_0205566c(&data_021c1518, temp_r5, temp_r4, func_0202abf8(arg0, 2));
    return 1;
}
