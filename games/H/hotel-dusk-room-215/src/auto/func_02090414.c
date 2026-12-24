#include "m2c.h"

M2C_UNK func_01ff987c();                         /* extern */
M2C_UNK func_0207eca8();                         /* extern */
M2C_UNK func_020dbb00(); /* extern */
extern M2C_UNK func_020903f4;

s32 func_02090414(s32 arg0) {
    func_0207eca8(arg0 + 0xE4C);
    func_020dbb00(arg0 + 0x278, 0xC, 0xF8, &func_020903f4);
    func_0207eca8(arg0 + 0x20C);
    func_0207eca8(arg0 + 0x1A4);
    func_0207eca8(arg0 + 0x128);
    func_01ff987c(arg0 + 0x18);
    return arg0;
}
