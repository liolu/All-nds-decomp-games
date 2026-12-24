#include "m2c.h"

M2C_UNK func_0206478c(s32);                         /* extern */
M2C_UNK func_02085a0c(s32, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK func_02064b94;
extern M2C_UNK func_02064bc0;

s32 func_02064bf8(s32 arg0) {
    func_0206478c(arg0 + 0x1A8);
    func_02085a0c(arg0 + 0xB0, 4, 0x10, &func_02064b94);
    func_02085a0c(arg0 + 0x40, 6, 0x10, &func_02064bc0);
    return arg0;
}
