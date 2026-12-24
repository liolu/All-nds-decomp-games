#include "m2c.h"

M2C_UNK func_01ff9878();                         /* extern */
M2C_UNK func_0207ec60();                         /* extern */
M2C_UNK func_020db9c0(); /* extern */
extern M2C_UNK func_020903d8;
extern M2C_UNK func_020903f4;

s32 func_02090370(s32 arg0) {
    func_01ff9878(arg0 + 0x18);
    func_0207ec60(arg0 + 0x128);
    func_0207ec60(arg0 + 0x1A4);
    func_0207ec60(arg0 + 0x20C);
    func_020db9c0(arg0 + 0x278, 0xC, 0xF8, &func_020903d8, &func_020903f4);
    func_0207ec60(arg0 + 0xE4C);
    return arg0;
}
