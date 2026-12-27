#include "m2c.h"

s32 func_020293e4(); /* extern */
M2C_UNK func_0204453c(); /* extern */
M2C_UNK func_ov002_021a7a70();           /* extern */

void func_ov002_021adbf8(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4) {
    func_ov002_021a7a70(arg0, arg4);
    M2C_FIELD(arg0, s32 *, 0x24) = func_020293e4(arg1, 0, 4, 0x80, 0, 4, 0, 0);
    M2C_FIELD(arg0, s32 *, 0x28) = func_020293e4(arg1, 1, 5, 0x80, 0, 4, 0, 0);
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) M2C_FIELD(arg0, s32 *, 0x24);
    func_0204453c(arg2, arg0, 5, 0, 0xBE, 0x26, 1);
}
