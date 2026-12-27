/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020171ac();                         /* extern */
M2C_UNK func_02024050();                         /* extern */
M2C_UNK func_0215d840(s32, M2C_UNK, M2C_UNK, M2C_UNK (*)(s32), M2C_UNK *); /* extern */
extern M2C_UNK func_02006174;
extern M2C_UNK func_02006200;

s32 func_0204edb8(s32 arg0) {
    func_0215d840(arg0, 2, 0xC, func_02024050, &func_02006200);
    func_0215d840(arg0 + 0x18, 2, 0x30, func_020171ac, &func_02006174);
    func_02024050(arg0 + 0x78);
    func_020171ac(arg0 + 0x84);
    func_02024050(arg0 + 0xB4);
    func_020171ac(arg0 + 0xC0);
    func_02024050(arg0 + 0xF0);
    func_020171ac(arg0 + 0xFC);
    func_02024050(arg0 + 0x12C);
    func_020171ac(arg0 + 0x138);
    return arg0;
}
