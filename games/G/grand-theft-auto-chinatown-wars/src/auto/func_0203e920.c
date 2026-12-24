/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff8470();           /* extern */
s32 func_0203e618(); /* extern */

s32 func_0203e920(M2C_UNK arg0, M2C_UNK arg1, s32 *arg2, void *arg3, void *arg4, s32 arg5, s32 arg6) {
    s32 sp18[6];
    s32 spC[3];
    s32 sp8[1];
    s32 temp_r0;
    s32 temp_r2;

    (*(s32 *) sp18)            = M2C_FIELD(arg3, s32 *, 0);
    M2C_FIELD(sp18, s32 *, 4)  = M2C_FIELD(arg3, s32 *, 4);
    M2C_FIELD(sp18, s32 *, 8)  = M2C_FIELD(arg3, s32 *, 8);
    temp_r2                    = M2C_FIELD(arg3, s32 *, 0xC);
    M2C_FIELD(sp18, s32 *, 12) = temp_r2;
    M2C_FIELD(sp18, s32 *, 16) = M2C_FIELD(arg3, s32 *, 0x10);
    M2C_FIELD(sp18, s32 *, 20) = M2C_FIELD(arg3, s32 *, 0x14);
    M2C_FIELD(sp18, s32 *, 12) = temp_r2 + *arg2;
    temp_r0                    = func_0203e618(arg0, arg1, sp18, arg4, arg5, arg6);
    if (temp_r0 != 0) {
        (*(s32 *) sp8) = *arg2;
        func_01ff8470(spC, arg5, sp8);
        M2C_FIELD(arg4, s32 *, 0) = (s32) (M2C_FIELD(arg4, s32 *, 0) - (*(s32 *) spC));
        M2C_FIELD(arg4, s32 *, 4) = (s32) (M2C_FIELD(arg4, s32 *, 4) - M2C_FIELD(spC, s32 *, 4));
        M2C_FIELD(arg4, s32 *, 8) = (s32) (M2C_FIELD(arg4, s32 *, 8) - M2C_FIELD(spC, s32 *, 8));
    }
    return temp_r0;
}
