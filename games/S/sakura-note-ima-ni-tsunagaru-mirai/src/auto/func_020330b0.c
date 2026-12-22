#include "m2c.h"

M2C_UNK func_0200dc40();                   /* extern */
M2C_UNK func_0200dcc4();                   /* extern */
M2C_UNK func_0201b944(); /* extern */
M2C_UNK func_0201e5f8();          /* extern */
extern M2C_UNK data_021b2590;
extern M2C_UNK data_021b4590;
extern M2C_UNK data_021bc558;
extern M2C_UNK func_02033068;

void func_020330b0(void) {
    func_0200dc40(&data_021bc558);
    func_0201e5f8(&data_021b2590, 0x200);
    func_0201b944(&data_021b4590, 0x200, &func_02033068);
    func_0200dcc4(&data_021bc558);
}
