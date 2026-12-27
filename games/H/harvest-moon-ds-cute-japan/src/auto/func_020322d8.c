/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020025b8();                         /* extern */
M2C_UNK func_020171ac();                         /* extern */
M2C_UNK func_0215d840(s32, M2C_UNK, M2C_UNK, M2C_UNK (*)(s32), M2C_UNK *); /* extern */
extern M2C_UNK func_02006174;

s32 func_020322d8(s32 arg0) {
    func_020171ac(arg0 + 8);
    func_020171ac(arg0 + 0x38);
    func_0215d840(arg0 + 0x68, 3, 0x30, func_020171ac, &func_02006174);
    func_020025b8(arg0 + 0xF8);
    return arg0;
}
