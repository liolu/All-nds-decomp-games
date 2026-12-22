#include "m2c.h"

s32 func_0202abf8();                /* extern */
M2C_UNK func_0202ae80();                /* extern */
s32 func_020436d0();             /* extern */
extern M2C_UNK data_021c0648;

s32 func_020469c4(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_0202abf8(arg0, 0);
    func_0202ae80(arg0, func_020436d0(&data_021c0648, temp_r4, func_0202abf8(arg0, 1)));
    return 1;
}
