#include "m2c.h"

M2C_UNK func_01ff9878();                         /* extern */
M2C_UNK func_0207f0b0();                         /* extern */
M2C_UNK func_020dbcac(); /* extern */
extern M2C_UNK func_020904a4;
extern M2C_UNK func_020904c0;

s32 func_0209043c(s32 arg0) {
    func_01ff9878(arg0 + 0x18);
    func_0207f0b0(arg0 + 0x128);
    func_0207f0b0(arg0 + 0x1A4);
    func_0207f0b0(arg0 + 0x20C);
    func_020dbcac(arg0 + 0x278, 0xC, 0xF8, &func_020904a4, &func_020904c0);
    func_0207f0b0(arg0 + 0xE4C);
    return arg0;
}
