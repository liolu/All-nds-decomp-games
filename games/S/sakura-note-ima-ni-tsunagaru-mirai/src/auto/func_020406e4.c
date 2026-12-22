#include "m2c.h"

M2C_UNK func_0200dc40();                   /* extern */
M2C_UNK func_0200dcc4();                   /* extern */
M2C_UNK func_020178a4();                    /* extern */
extern M2C_UNK data_021bc558;

s32 func_020406e4(s32 arg0, s32 arg1) {
    if (arg1 == 0) {
        return 0;
    }
    func_0200dc40(&data_021bc558);
    func_020178a4(arg0 + 0x3B08, arg1);
    func_0200dcc4(&data_021bc558);
    return 1;
}
