#include "m2c.h"

s32 func_0202abf8();                /* extern */
s32 func_02040d20();                  /* extern */
M2C_UNK func_02059624();                    /* extern */
extern M2C_UNK data_021c0570;

s32 func_0204cbd8(M2C_UNK arg0) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = func_02040d20(&data_021c0570, func_0202abf8(arg0, 0));
    temp_r0 = func_0202abf8(arg0, 1);
    if (temp_r0 >= 0) {
        func_02059624(temp_r4, (u16) temp_r0);
    } else {
        func_02059624(temp_r4, 2U);
    }
    return 1;
}
