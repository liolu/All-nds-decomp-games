/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02053a0c();
void func_020563bc();
extern M2C_UNK data_0215e694;

s32 func_0205de44(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 sp14[4];

    func_02053a0c(arg0, arg1, arg2, arg3, /* extra? */ arg4, /* extra? */ arg5, /* extra? */ arg6, /* extra? */ 0x10,
                  /* extra? */ 1);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215e694;
    M2C_FIELD(arg0, u8 *, 0x8F)    = 0x4FU;
    (*(s32 *) sp14)                = 0;
    M2C_FIELD(sp14, s32 *, 8)      = arg5;
    M2C_FIELD(sp14, s32 *, 4)      = 0;
    M2C_FIELD(sp14, s32 *, 12)     = arg6;
    func_020563bc(arg0 + 0x90, (s32) M2C_FIELD(arg0, u8 *, 0x8F), arg0, (s32) sp14, /* extra? */ 0);
    return arg0;
}
