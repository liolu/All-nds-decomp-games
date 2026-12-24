/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0207c77c();
extern M2C_UNK data_0215f84c;

void func_0207c6bc(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    M2C_UNK sp24;
    M2C_UNK sp20;
    s32 sp1C;
    M2C_UNK sp18;

    sp1C = M2C_FIELD(&data_0215f84c, s32 *, 4);
    func_0207c77c(arg0, (s32) &sp1C, arg1, arg2, &sp20, &sp18, &sp24, arg3, (s32) arg4, 4);
}
