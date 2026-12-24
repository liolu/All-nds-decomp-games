/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_020982c8();
s32 func_020981c8(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    func_020982c8(M2C_FIELD(arg1, s32 *, 8), (s32) (u16) arg2, (s32) M2C_FIELD(arg1, s32 *, 0) >> 0xC, arg0);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) & ~0xC0000000);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) | 0x40000000);
    temp_r0                      = M2C_FIELD(arg0, s32 *, 0) | 8;
    M2C_FIELD(arg0, s32 *, 0)    = temp_r0;
    return temp_r0;
}
