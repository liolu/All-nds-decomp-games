#include "m2c.h"

M2C_UNK func_0200dc40();                            /* extern */
M2C_UNK func_0200dcc4();                     /* extern */
s32 func_020443f4();              /* extern */
M2C_UNK func_02046588(); /* extern */
extern M2C_UNK data_021c0648;

void func_0206fb58(M2C_UNK arg0, s32 arg1, M2C_UNK arg2) {
    func_0200dc40();
    if (func_020443f4(&data_021c0648, arg2) == 1) {
        func_02046588(&data_021c0648, arg2, 0);
    }
    func_0200dcc4(arg0);
}
