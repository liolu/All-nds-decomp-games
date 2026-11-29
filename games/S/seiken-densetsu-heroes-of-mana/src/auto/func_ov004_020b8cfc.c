#include "m2c.h"

M2C_UNK func_ov004_020b8d8c(s32 *, void *, M2C_UNK); /* extern */

void func_ov004_020b8cfc(void *arg0) {
    s32 sp0;

    M2C_FIELD(arg0, s32 *, 8) = -1;
    func_ov004_020b8d8c(&sp0, arg0, 0);
    M2C_FIELD(arg0, s32 *, 0xC) = sp0;
}
