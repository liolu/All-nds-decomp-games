#include "m2c.h"

s32 func_020293e4(); /* extern */
M2C_UNK func_0204453c(); /* extern */
M2C_UNK func_ov002_021a7a70();       /* extern */

void func_ov002_021ac728(void *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    func_ov002_021a7a70(arg0, arg3);
    M2C_FIELD(arg0, s32 *, 0x1C) = func_020293e4(arg1, 2, 3, 0x80, 0, 4, 0, 0);
    M2C_FIELD(arg0, s32 *, 0x20) = func_020293e4(arg1, 5, 6, 0x80, 0, 4, 0, 0);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
    func_0204453c(arg2, arg0, 5, 0, 0xBF, 0x18, 1);
}
