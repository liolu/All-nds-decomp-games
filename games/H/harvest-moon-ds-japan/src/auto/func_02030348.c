/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020022bc();                         /* extern */
M2C_UNK func_02014f88();                         /* extern */
M2C_UNK func_02156174(s32, M2C_UNK, M2C_UNK, M2C_UNK (*)(s32), M2C_UNK *); /* extern */
extern M2C_UNK func_02005cec;

s32 func_02030348(s32 arg0) {
    func_02014f88(arg0 + 8);
    func_02014f88(arg0 + 0x38);
    func_02156174(arg0 + 0x68, 3, 0x30, func_02014f88, &func_02005cec);
    func_020022bc(arg0 + 0xF8);
    return arg0;
}
