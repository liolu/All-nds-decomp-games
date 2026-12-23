#include "m2c.h"

M2C_UNK func_ov002_020ceae4(); /* extern */

void func_ov002_020cea6c(void *arg0, M2C_UNK arg1, s8 arg2) {
    M2C_FIELD(arg0, s8 *, 0x22) = 1;
    func_ov002_020ceae4(arg0, arg1, 0);
    M2C_FIELD(arg0, s8 *, 0x23) = 0;
    M2C_FIELD(arg0, s8 *, 0x24) = 1;
    M2C_FIELD(arg0, s8 *, 0x25) = 0;
    M2C_FIELD(arg0, s8 *, 0x3D) = arg2;
}
