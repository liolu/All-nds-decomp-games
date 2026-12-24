#include "m2c.h"

M2C_UNK func_01ff9878();                         /* extern */
M2C_UNK func_020db9c0(); /* extern */
extern M2C_UNK func_0207ec60;
extern M2C_UNK func_0207eca8;

void *func_0209b1e0(void *arg0) {
    func_020db9c0(arg0 + 0x10, 4, 0x68, &func_0207ec60, &func_0207eca8);
    func_01ff9878(arg0 + 0x1C8);
    M2C_FIELD(arg0, s8 *, 0xD) = 0;
    M2C_FIELD(arg0, s8 *, 0xE) = 0;
    return arg0;
}
