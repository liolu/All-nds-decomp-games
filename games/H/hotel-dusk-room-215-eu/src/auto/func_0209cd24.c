#include "m2c.h"

M2C_UNK func_01ff9878();                         /* extern */
M2C_UNK func_020ddb68(); /* extern */
extern M2C_UNK func_02080474;
extern M2C_UNK func_020804bc;

void *func_0209cd24(void *arg0) {
    func_020ddb68(arg0 + 0x10, 4, 0x68, &func_02080474, &func_020804bc);
    func_01ff9878(arg0 + 0x1C8);
    M2C_FIELD(arg0, s8 *, 0xD) = 0;
    M2C_FIELD(arg0, s8 *, 0xE) = 0;
    return arg0;
}
