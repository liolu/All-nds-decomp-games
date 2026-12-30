#include "m2c.h"

M2C_UNK func_01ff9878();                         /* extern */
M2C_UNK func_02080474();                         /* extern */
M2C_UNK func_020ddb68(); /* extern */
extern M2C_UNK func_02091d1c;
extern M2C_UNK func_02091d38;

s32 func_02091cb4(s32 arg0) {
    func_01ff9878(arg0 + 0x18);
    func_02080474(arg0 + 0x128);
    func_02080474(arg0 + 0x1A4);
    func_02080474(arg0 + 0x20C);
    func_020ddb68(arg0 + 0x278, 0xC, 0xF8, &func_02091d1c, &func_02091d38);
    func_02080474(arg0 + 0xE4C);
    return arg0;
}
