#include "m2c.h"

M2C_UNK func_02018d34(s32);                         /* extern */
M2C_UNK func_02025d1c(s32);                         /* extern */
M2C_UNK func_02147414(s32, M2C_UNK, M2C_UNK, M2C_UNK (*)(s32), M2C_UNK *); /* extern */
extern M2C_UNK func_020045f8;
extern M2C_UNK func_02004600;

s32 func_0205a558(s32 arg0) {
    func_02147414(arg0, 2, 0xC, func_02025d1c, &func_02004600);
    func_02147414(arg0 + 0x18, 2, 0x30, func_02018d34, &func_020045f8);
    func_02025d1c(arg0 + 0x78);
    func_02018d34(arg0 + 0x84);
    func_02025d1c(arg0 + 0xB4);
    func_02018d34(arg0 + 0xC0);
    func_02025d1c(arg0 + 0xF0);
    func_02018d34(arg0 + 0xFC);
    func_02025d1c(arg0 + 0x12C);
    func_02018d34(arg0 + 0x138);
    return arg0;
}
