/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02032e64();
void func_02033110(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp0[2];

    (*(s32 *) sp0)           = arg4;
    M2C_FIELD(sp0, s32 *, 4) = (s32) M2C_FIELD(sp0, u8 *, 0x14);
    func_02032e64(arg0, arg1, arg2, arg3);
}
