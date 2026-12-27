/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02014f88();                         /* extern */
M2C_UNK func_02022288();                         /* extern */
M2C_UNK func_02156174(s32, M2C_UNK, M2C_UNK, M2C_UNK (*)(s32), M2C_UNK *); /* extern */
extern M2C_UNK func_02005cec;
extern M2C_UNK func_02005d78;

s32 func_0204ce94(s32 arg0) {
    func_02156174(arg0, 2, 0xC, func_02022288, &func_02005d78);
    func_02156174(arg0 + 0x18, 2, 0x30, func_02014f88, &func_02005cec);
    func_02022288(arg0 + 0x78);
    func_02014f88(arg0 + 0x84);
    func_02022288(arg0 + 0xB4);
    func_02014f88(arg0 + 0xC0);
    func_02022288(arg0 + 0xF0);
    func_02014f88(arg0 + 0xFC);
    func_02022288(arg0 + 0x12C);
    func_02014f88(arg0 + 0x138);
    return arg0;
}
