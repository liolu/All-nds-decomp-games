#include "m2c.h"

M2C_UNK func_0205e2cc(); /* extern */
M2C_UNK func_02060768();     /* extern */
M2C_UNK func_02060804();    /* extern */
M2C_UNK func_020ba930();              /* extern */
extern M2C_UNK data_020de90c;

void *func_020ba888(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_0205e2cc(arg0, 0x10, arg1, arg2);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020de90c;
    func_020ba930(arg0 + 0xD8, arg0);
    func_02060768(arg0 + 0x9C, 0, arg0 + 0xD8);
    func_02060804(arg0 + 0x9C, 0, 0);
    M2C_FIELD(arg0, s8 *, 0x50) = 1;
    return arg0;
}
