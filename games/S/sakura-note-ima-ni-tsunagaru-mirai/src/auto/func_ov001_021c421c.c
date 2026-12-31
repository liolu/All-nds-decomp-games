#include "m2c.h"

s32 func_ov001_021c412c();
void func_ov001_021c421c(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0[3];

    M2C_FIELD(sp0, s32 *, 0) = arg1;
    M2C_FIELD(sp0, s32 *, 4) = arg2;
    func_ov001_021c412c(arg0, sp0);
}
