#include "m2c.h"

M2C_UNK func_020357b0();    /* extern */

void func_0203588c(M2C_UNK arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0) = 0;
    M2C_FIELD(arg1, s32 *, 4) = 0;
    func_020357b0(arg0, arg1 + 8);
    func_020357b0(arg0, arg1 + 0x1C, 0);
    func_020357b0(arg0, arg1 + 0x30, 0x1000);
    func_020357b0(arg0, arg1 + 0x44, 0x1000);
    M2C_FIELD(arg1, s32 *, 0x58) = 0;
    M2C_FIELD(arg1, s32 *, 0x5C) = 0;
}
