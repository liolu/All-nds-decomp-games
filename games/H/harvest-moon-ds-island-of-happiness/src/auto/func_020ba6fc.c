#include "m2c.h"

M2C_UNK func_0205e2cc();             /* extern */
M2C_UNK func_02060768();     /* extern */
M2C_UNK func_02060804();    /* extern */
M2C_UNK func_020ba7a8();              /* extern */
extern M2C_UNK data_020de998;

void *func_020ba6fc(void *arg0, s32 arg1) {
    M2C_UNK var_r1;

    if (arg1 == 0) {
        var_r1 = 0xE;
    } else {
        var_r1 = 0xF;
    }
    func_0205e2cc(arg0, var_r1);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020de998;
    func_020ba7a8(arg0 + 0xD8, arg0);
    func_02060768(arg0 + 0x9C, 0, arg0 + 0xD8);
    func_02060804(arg0 + 0x9C, 0, 0);
    M2C_FIELD(arg0, s8 *, 0x50) = 1;
    return arg0;
}
