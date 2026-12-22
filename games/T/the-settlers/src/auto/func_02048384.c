#include "m2c.h"

M2C_UNK func_0201329c(s32, M2C_UNK, M2C_UNK, M2C_UNK (*)(s32), M2C_UNK *); /* extern */
M2C_UNK func_020483c4();                         /* extern */
extern M2C_UNK func_020483f4;

s32 func_02048384(s32 arg0) {
    func_0201329c(arg0, 5, 0x18, func_020483c4, &func_020483f4);
    func_020483c4(arg0 + 0x78);
    return arg0;
}
