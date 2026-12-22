#include "m2c.h"

s32 func_0202abf8();                /* extern */
s32 func_02040d20();                  /* extern */
M2C_UNK func_02044e00();         /* extern */
M2C_UNK func_0205978c();                         /* extern */
extern M2C_UNK data_021c0570;
extern M2C_UNK data_021c0648;

s32 func_0204a128(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_02040d20(&data_021c0570, func_0202abf8(arg0, 0));
    func_02044e00(&data_021c0648, temp_r4, func_0202abf8(arg0, 1));
    func_0205978c(temp_r4);
    return 1;
}
