/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02136d1c();
s32 func_0213da4c();
void func_0213dbb0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u16 arg4, u16 arg5) {
    s32 sp8[4];
    u16 temp_r2;

    func_02136d1c(0, (s32) sp8, 0x10);
    (*(s32 *) sp8)           = 3;
    temp_r2                  = arg5;
    M2C_FIELD(sp8, u16 *, 4) = temp_r2;
    M2C_FIELD(sp8, u16 *, 6) = temp_r2;
    func_0213da4c(arg0, arg1, arg2, arg3, (s32) arg4, sp8);
}
