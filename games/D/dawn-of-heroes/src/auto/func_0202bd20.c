/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020465b4(); /* extern */

s32 func_0202bd20(void *arg0, s16 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r2;
    s32 temp_r3;

    M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x70) * 0x3C)), s16 *, 0x74) = arg1;
    temp_r1                                                                = M2C_FIELD(arg0, s32 *, 0x70);
    M2C_FIELD((arg0 + (temp_r1 * 0x3C)), s16 *, 0x76)                      = (s16) temp_r1;
    temp_r3                                                                = 0x3C * M2C_FIELD(arg0, s32 *, 0x70);
    func_020465b4(arg2, 0xC, arg0 + 0x78 + temp_r3, 0, arg0 + 0x90 + temp_r3);
    temp_r2 = M2C_FIELD(arg0, s32 *, 0x70);
    if (temp_r2 != 0) {
        M2C_FIELD((arg0 + (0x3C * temp_r2)), s32 *, 0x94) = (s32) M2C_FIELD(arg0, s32 *, 0x94);
    }
    temp_r0                      = M2C_FIELD(arg0, s32 *, 0x70) + 1;
    M2C_FIELD(arg0, s32 *, 0x70) = temp_r0;
    return temp_r0 - 1;
}
