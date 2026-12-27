#include "m2c.h"

M2C_UNK func_02018140(s32);                         /* extern */
M2C_UNK func_02025050(s32);                         /* extern */
M2C_UNK func_02151cb4(s32, M2C_UNK, M2C_UNK, M2C_UNK (*)(s32), M2C_UNK *); /* extern */
extern M2C_UNK func_02004534;
extern M2C_UNK func_0200453c;

s32 func_0206577c(s32 arg0) {
    func_02151cb4(arg0, 5, 0xC, func_02025050, &func_0200453c);
    func_02151cb4(arg0 + 0x3C, 5, 0x30, func_02018140, &func_02004534);
    func_02025050(arg0 + 0x12C);
    func_02018140(arg0 + 0x138);
    func_02025050(arg0 + 0x168);
    func_02018140(arg0 + 0x174);
    return arg0;
}
