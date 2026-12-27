#include "m2c.h"

M2C_UNK func_0205e9bc();                      /* extern */
M2C_UNK func_02060768();     /* extern */
M2C_UNK func_02060804();    /* extern */
M2C_UNK func_02060898();                 /* extern */
M2C_UNK func_02060f04();              /* extern */
M2C_UNK func_02061180();              /* extern */
M2C_UNK func_02061304();             /* extern */
M2C_UNK func_020aca40();                            /* extern */
extern M2C_UNK data_020db778;

void *func_020ade24(void *arg0, void *arg1) {
    func_020aca40();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020db778;
    func_02060898(arg0 + 0x104, arg0);
    func_02060f04(arg0 + 0x110, arg0);
    func_02061180(arg0 + 0x120, arg0);
    M2C_FIELD(arg0, s8 *, 0x12C) = 0;
    func_02060768(arg0 + 0x9C, 0, arg0 + 0x104);
    func_02060768(arg0 + 0x9C, 1, arg0 + 0x110);
    func_02060768(arg0 + 0x9C, 2, arg0 + 0x120);
    func_02060768(arg0 + 0x9C, 3, arg0 + 0xE0);
    func_02060804(arg0 + 0x9C, 0, 0);
    if (M2C_FIELD(arg1, u8 *, 0x3F) != 0) {
        func_0205e9bc(arg0);
        func_02061304(arg0 + 0x120, 0);
    }
    return arg0;
}
