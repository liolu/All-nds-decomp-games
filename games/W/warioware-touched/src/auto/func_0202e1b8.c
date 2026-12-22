/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0200fda8();                         /* extern */
M2C_UNK func_02092d64(s32, M2C_UNK, M2C_UNK, M2C_UNK (*)(s32), M2C_UNK *); /* extern */
extern M2C_UNK func_0200fd74;

s32 func_0202e1b8(s32 arg0) {
    func_02092d64(arg0 + 4, 2, 0x2C, func_0200fda8, &func_0200fd74);
    func_0200fda8(arg0 + 0x5C);
    return arg0;
}
