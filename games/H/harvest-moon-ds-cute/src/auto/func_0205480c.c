#include "m2c.h"

M2C_UNK func_02013ea0(s32);                         /* extern */
M2C_UNK func_0201ecf0(s32);                         /* extern */
M2C_UNK func_0213b7bc(s32, M2C_UNK, M2C_UNK, M2C_UNK (*)(s32), M2C_UNK *); /* extern */
extern M2C_UNK func_02004a60;
extern M2C_UNK func_02004a68;

s32 func_0205480c(s32 arg0) {
    func_0213b7bc(arg0, 5, 0xC, func_0201ecf0, &func_02004a68);
    func_0213b7bc(arg0 + 0x3C, 5, 0x30, func_02013ea0, &func_02004a60);
    func_0201ecf0(arg0 + 0x12C);
    func_02013ea0(arg0 + 0x138);
    func_0201ecf0(arg0 + 0x168);
    func_02013ea0(arg0 + 0x174);
    return arg0;
}
