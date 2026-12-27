#include "m2c.h"

M2C_UNK func_02037284();   /* extern */

void func_ov005_02159448(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x15) = arg1;
    M2C_FIELD(arg0, s8 *, 0x14) = 1;
    func_02037284(6, 1, 1);
    func_02037284(6, 1, 0);
}
