#include "m2c.h"

M2C_UNK func_020015c0(s32);                         /* extern */
M2C_UNK func_02018d34(s32);                         /* extern */
M2C_UNK func_02147414(s32, M2C_UNK, M2C_UNK, M2C_UNK (*)(s32), M2C_UNK *); /* extern */
extern M2C_UNK func_020045f8;

s32 func_02033080(s32 arg0) {
    func_02018d34(arg0 + 8);
    func_02018d34(arg0 + 0x38);
    func_02147414(arg0 + 0x68, 3, 0x30, func_02018d34, &func_020045f8);
    func_020015c0(arg0 + 0xF8);
    return arg0;
}
