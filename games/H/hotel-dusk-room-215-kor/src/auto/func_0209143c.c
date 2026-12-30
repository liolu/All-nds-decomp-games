#include "m2c.h"

s32 _fflt();
void func_02091494();
void func_0209143c(s32 arg0, s16 arg1, s16 arg2, s32 arg3, s16 arg4, s16 arg5) {
    s32 sp0[1];

    (*(s16 *) sp0)           = 0 - arg4;
    M2C_FIELD(sp0, s16 *, 2) = arg5;
    func_02091494(arg0 + 0x14 + (arg1 * 0x70) + (arg2 * 0x1C), sp0, _fflt(arg3));
}
