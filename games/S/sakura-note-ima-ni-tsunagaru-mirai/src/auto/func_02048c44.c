#include "m2c.h"

s32 func_0202abf8();                /* extern */
s32 func_02040d20();                  /* extern */
M2C_UNK func_02044f10();              /* extern */
extern M2C_UNK data_021c0570;
extern M2C_UNK data_021c0648;

s32 func_02048c44(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_0202abf8(arg0, 0);
    if (func_02040d20(&data_021c0570, temp_r0) == 0) {
        return 1;
    }
    func_02044f10(&data_021c0648, func_02040d20(&data_021c0570, temp_r0));
    return 1;
}
