/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02092d64(); /* extern */
extern M2C_UNK func_0200fd74;
extern M2C_UNK func_0200fda8;

s32 func_0202e61c(s32 arg0) {
    func_02092d64(arg0, 2, 0x2C, &func_0200fda8, &func_0200fd74);
    func_02092d64(arg0 + 0x58, 2, 0x2C, &func_0200fda8, &func_0200fd74);
    return arg0;
}
