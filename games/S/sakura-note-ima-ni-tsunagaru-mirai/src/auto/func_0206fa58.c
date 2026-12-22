#include "m2c.h"

M2C_UNK func_0200dc40();                            /* extern */
M2C_UNK func_0200dcc4();                     /* extern */
s32 func_02046218(); /* extern */
M2C_UNK func_020565f4();                   /* extern */
extern M2C_UNK data_021c0648;
extern M2C_UNK data_021c1518;

s32 func_0206fa58(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, s32 arg5) {
    s32 temp_r4;

    func_0200dc40();
    func_020565f4(&data_021c1518);
    temp_r4 = func_02046218(&data_021c0648, arg1, arg2, arg3, arg4, arg5);
    func_0200dcc4(arg0);
    return temp_r4;
}
