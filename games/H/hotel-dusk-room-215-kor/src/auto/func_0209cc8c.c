#include "m2c.h"

M2C_UNK func_01ff9878();                         /* extern */
M2C_UNK func_020dbe14(); /* extern */
extern M2C_UNK func_0207f980;
extern M2C_UNK func_0207f9c8;

void *func_0209cc8c(void *arg0) {
    func_020dbe14(arg0 + 0x10, 4, 0x68, &func_0207f980, &func_0207f9c8);
    func_01ff9878(arg0 + 0x1C8);
    M2C_FIELD(arg0, s8 *, 0xD) = 0;
    M2C_FIELD(arg0, s8 *, 0xE) = 0;
    return arg0;
}
