#include "m2c.h"

s32 func_0202abf8();                /* extern */
M2C_UNK func_0202ae80();                /* extern */
M2C_UNK func_02040d20();              /* extern */
s32 func_020665ac();                                /* extern */
extern M2C_UNK data_021c0570;

s32 func_02047b94(M2C_UNK arg0) {
    func_02040d20(&data_021c0570, func_0202abf8(arg0, 0));
    func_0202ae80(arg0, func_020665ac());
    return 1;
}
