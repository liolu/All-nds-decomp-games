#include "m2c.h"

s32 func_02022d30(M2C_UNK *, void *, M2C_UNK);     /* extern */
M2C_UNK func_02022e14(M2C_UNK *, s32);    /* extern */

void func_ov123_02090254(void *arg0) {
    M2C_UNK table[0x100];

    M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) & ~1);
    func_02022e14(table, 0xEDB88320);
    M2C_FIELD(arg0, s32 *, 0x3C) = func_02022d30(table, arg0, 0x3C);
}