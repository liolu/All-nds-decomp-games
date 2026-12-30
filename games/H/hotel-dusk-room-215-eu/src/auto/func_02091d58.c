#include "m2c.h"

M2C_UNK func_01ff987c();                         /* extern */
M2C_UNK func_020804bc();                         /* extern */
M2C_UNK func_020ddca8(); /* extern */
extern M2C_UNK func_02091d38;

s32 func_02091d58(s32 arg0) {
    func_020804bc(arg0 + 0xE4C);
    func_020ddca8(arg0 + 0x278, 0xC, 0xF8, &func_02091d38);
    func_020804bc(arg0 + 0x20C);
    func_020804bc(arg0 + 0x1A4);
    func_020804bc(arg0 + 0x128);
    func_01ff987c(arg0 + 0x18);
    return arg0;
}
