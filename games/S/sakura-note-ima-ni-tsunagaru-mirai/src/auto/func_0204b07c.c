#include "m2c.h"

s32 func_0202abf8();                /* extern */
M2C_UNK func_0206ff04();    /* extern */
extern M2C_UNK data_021c2890;

s32 func_0204b07c(M2C_UNK arg0) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = func_0202abf8(arg0, 0);
    temp_r4 = func_0202abf8(arg0, 1);
    func_0206ff04(&data_021c2890, temp_r5, temp_r4, func_0202abf8(arg0, 2));
    return 1;
}
