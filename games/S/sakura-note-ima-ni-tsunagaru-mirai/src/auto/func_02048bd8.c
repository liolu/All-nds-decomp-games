#include "m2c.h"

s32 func_0202abf8();                /* extern */
M2C_UNK func_0202ae80();                /* extern */
s32 func_02040d20();                  /* extern */
s32 func_02045250();                  /* extern */
extern M2C_UNK data_021c0570;
extern M2C_UNK data_021c0648;

s32 func_02048bd8(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_0202abf8(arg0, 0);
    if (func_02040d20(&data_021c0570, temp_r0) == 0) {
        func_0202ae80(arg0, 0);
    } else {
        func_0202ae80(arg0, func_02045250(&data_021c0648, func_02040d20(&data_021c0570, temp_r0)));
    }
    return 1;
}
