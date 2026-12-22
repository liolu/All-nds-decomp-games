#include "m2c.h"

s32 func_0202abf8();                /* extern */
s32 func_02040d20();                  /* extern */
M2C_UNK func_02044b64();         /* extern */
extern M2C_UNK data_021c0570;
extern M2C_UNK data_021c0648;

s32 func_0204a46c(M2C_UNK arg0) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r5;

    temp_r4   = func_0202abf8(arg0, 0);
    temp_r5   = func_0202abf8(arg0, 1);
    temp_r4_2 = func_02040d20(&data_021c0570, temp_r4);
    func_02044b64(&data_021c0648, temp_r4_2, func_02040d20(&data_021c0570, temp_r5));
    return 1;
}
