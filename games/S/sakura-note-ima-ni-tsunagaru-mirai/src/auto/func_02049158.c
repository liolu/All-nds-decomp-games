#include "m2c.h"

s32 func_0202abf8();                /* extern */
M2C_UNK func_0202ae80();                /* extern */
s32 func_02040d20();                  /* extern */
s32 func_02059818();                        /* extern */
extern M2C_UNK data_021c0570;

s32 func_02049158(M2C_UNK arg0) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = func_0202abf8(arg0, 0);
    temp_r4 = func_0202abf8(arg0, 1);
    func_0202ae80(arg0, func_02059818(func_02040d20(&data_021c0570, temp_r5), temp_r4));
    return 1;
}
