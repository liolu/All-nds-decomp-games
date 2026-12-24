#include "m2c.h"

M2C_UNK func_02085a0c(s32, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_020acb64(s32);                         /* extern */
extern M2C_UNK func_0200dd80;

s32 func_0200de00(s32 arg0) {
    func_02085a0c(arg0 + 0x28, 5, 0x18, &func_0200dd80);
    func_020acb64(arg0 + 8);
    return arg0;
}
