#include "m2c.h"

M2C_UNK func_0200dc40();                   /* extern */
M2C_UNK func_0200dcc4();                   /* extern */
s32 func_0201baf0();                                /* extern */
extern M2C_UNK data_021bc558;

s32 func_02033120(void) {
    s32 temp_r4;

    func_0200dc40(&data_021bc558);
    temp_r4 = func_0201baf0();
    func_0200dcc4(&data_021bc558);
    return temp_r4;
}
