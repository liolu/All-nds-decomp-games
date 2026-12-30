#include "m2c.h"

M2C_UNK func_01ff9878();                         /* extern */
M2C_UNK func_0207f980();                         /* extern */
M2C_UNK func_020dbe14(); /* extern */
extern M2C_UNK func_02091b48;
extern M2C_UNK func_02091b64;

s32 func_02091ae0(s32 arg0) {
    func_01ff9878(arg0 + 0x18);
    func_0207f980(arg0 + 0x128);
    func_0207f980(arg0 + 0x1A4);
    func_0207f980(arg0 + 0x20C);
    func_020dbe14(arg0 + 0x278, 0xC, 0xF8, &func_02091b48, &func_02091b64);
    func_0207f980(arg0 + 0xE4C);
    return arg0;
}
