#include "m2c.h"

s32 func_0202abf8();                /* extern */
M2C_UNK func_0202ae80();                /* extern */
s32 func_02040d20();                  /* extern */
s32 func_0205a8ac();                        /* extern */
extern M2C_UNK data_021c0570;

s32 func_0204c3f8(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_02040d20(&data_021c0570, func_0202abf8(arg0, 0));
    func_0202ae80(arg0, func_0205a8ac(temp_r4, func_02040d20(&data_021c0570, func_0202abf8(arg0, 1))));
    return 1;
}
