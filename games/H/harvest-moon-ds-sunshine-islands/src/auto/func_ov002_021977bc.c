#include "m2c.h"

M2C_UNK func_ov002_021976ac();       /* extern */

void func_ov002_021977bc(void *arg0, s32 arg1) {
    M2C_UNK var_r1;

    if (arg1 == 0) {
        M2C_FIELD(arg0, u8 *, 0x50) = 2U;
    }
    if (M2C_FIELD(arg0, u8 *, 0x50) == 2) {
        var_r1 = 1;
    } else {
        var_r1 = 2;
    }
    func_ov002_021976ac(arg0, var_r1);
}
