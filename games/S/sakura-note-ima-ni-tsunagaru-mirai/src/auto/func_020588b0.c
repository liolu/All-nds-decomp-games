#include "m2c.h"

void func_0205884c();
void func_020588b0(s32 arg0, s32 arg1) {
    s32 sp0[2];

    func_0205884c(arg0, 0, sp0);
    M2C_FIELD(arg1, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0x1A8) + M2C_FIELD(sp0, s32 *, 0));
    M2C_FIELD(arg1, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 0x1AC) + M2C_FIELD(sp0, s32 *, 4));
    M2C_FIELD(arg1, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 0x1B0);
}
