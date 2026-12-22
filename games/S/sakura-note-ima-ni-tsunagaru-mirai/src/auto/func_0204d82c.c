#include "m2c.h"

s32 func_0202abf8();                /* extern */
M2C_UNK func_020447a8();     /* extern */
M2C_UNK func_020447d0();          /* extern */
extern M2C_UNK data_021c0648;

s32 func_0204d82c(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_0202abf8(arg0, 0);
    if (temp_r0 >= 0) {
        func_020447a8(&data_021c0648, temp_r0, 0);
    } else {
        func_020447d0(&data_021c0648, 0);
    }
    return 1;
}
