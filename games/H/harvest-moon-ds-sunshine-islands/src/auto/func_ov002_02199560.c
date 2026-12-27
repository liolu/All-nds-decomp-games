#include "m2c.h"

s32 func_0202b208(); /* extern */
M2C_UNK func_0204453c(); /* extern */
M2C_UNK func_ov002_021a7a70();       /* extern */

void func_ov002_02199560(void *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    func_ov002_021a7a70(arg0, arg3);
    M2C_FIELD(arg0, s32 *, 0x14) = func_0202b208(arg1, 5, 7, 6, 4, 0x80, 0, 2, 0);
    func_0204453c(arg2, arg0, 5, 0, 0xD6, 0x16, 1);
}
