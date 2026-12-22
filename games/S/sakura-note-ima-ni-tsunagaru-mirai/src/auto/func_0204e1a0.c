#include "m2c.h"

s32 func_0202abf8();                /* extern */
M2C_UNK func_02044398();         /* extern */
extern M2C_UNK data_021c0648;

s32 func_0204e1a0(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_0202abf8(arg0, 0);
    func_02044398(&data_021c0648, temp_r4, func_0202abf8(arg0, 1));
    return 1;
}
