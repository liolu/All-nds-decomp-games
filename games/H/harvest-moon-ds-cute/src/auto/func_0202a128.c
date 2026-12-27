#include "m2c.h"

M2C_UNK func_02001664(s32);                         /* extern */
M2C_UNK func_02013ea0(s32);                         /* extern */
M2C_UNK func_0213b7bc(s32, M2C_UNK, M2C_UNK, M2C_UNK (*)(s32), M2C_UNK *); /* extern */
extern M2C_UNK func_02004a60;

s32 func_0202a128(s32 arg0) {
    func_02013ea0(arg0 + 8);
    func_02013ea0(arg0 + 0x38);
    func_0213b7bc(arg0 + 0x68, 3, 0x30, func_02013ea0, &func_02004a60);
    func_02001664(arg0 + 0xF8);
    return arg0;
}
