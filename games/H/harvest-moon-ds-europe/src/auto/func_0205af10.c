#include "m2c.h"

M2C_UNK func_02018d34(s32);                         /* extern */
M2C_UNK func_02025d1c(s32);                         /* extern */
M2C_UNK func_02147414(s32, M2C_UNK, M2C_UNK, M2C_UNK (*)(s32), M2C_UNK *); /* extern */
extern M2C_UNK func_020045f8;
extern M2C_UNK func_02004600;

s32 func_0205af10(s32 arg0) {
    func_02147414(arg0, 5, 0xC, func_02025d1c, &func_02004600);
    func_02147414(arg0 + 0x3C, 5, 0x30, func_02018d34, &func_020045f8);
    func_02025d1c(arg0 + 0x12C);
    func_02018d34(arg0 + 0x138);
    func_02025d1c(arg0 + 0x168);
    func_02018d34(arg0 + 0x174);
    return arg0;
}
