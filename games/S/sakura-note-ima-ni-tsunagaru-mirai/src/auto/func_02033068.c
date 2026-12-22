#include "m2c.h"

M2C_UNK func_0200dc40();                   /* extern */
M2C_UNK func_0200dcc4();                   /* extern */
s32 func_0201e67c(); /* extern */
extern M2C_UNK data_021bc558;

s32 func_02033068(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 temp_r4;

    func_0200dc40(&data_021bc558);
    temp_r4 = func_0201e67c(arg0, arg1, arg2, arg3);
    func_0200dcc4(&data_021bc558);
    return temp_r4;
}
