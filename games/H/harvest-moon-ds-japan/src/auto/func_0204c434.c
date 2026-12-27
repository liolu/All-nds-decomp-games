/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02014f88();                         /* extern */
M2C_UNK func_02022288();                         /* extern */
M2C_UNK func_02156174(s32, M2C_UNK, M2C_UNK, M2C_UNK (*)(s32), M2C_UNK *); /* extern */
extern M2C_UNK func_02005cec;
extern M2C_UNK func_02005d78;

s32 func_0204c434(s32 arg0) {
    func_02156174(arg0, 5, 0xC, func_02022288, &func_02005d78);
    func_02156174(arg0 + 0x3C, 5, 0x30, func_02014f88, &func_02005cec);
    func_02022288(arg0 + 0x12C);
    func_02014f88(arg0 + 0x138);
    func_02022288(arg0 + 0x168);
    func_02014f88(arg0 + 0x174);
    return arg0;
}
