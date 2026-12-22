#include "m2c.h"

M2C_UNK func_0200dc40();                   /* extern */
M2C_UNK func_0200dcc4();                   /* extern */
extern M2C_UNK data_020b06d4;

void func_0202e16c(void *arg0, s32 arg1, s32 arg2) {
    func_0200dc40(&data_020b06d4);
    M2C_FIELD(arg0, s32 *, 0x3C) = arg2;
    func_0200dcc4(&data_020b06d4);
}
