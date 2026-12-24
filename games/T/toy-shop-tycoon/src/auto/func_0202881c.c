/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

s32 func_020020b8();
s32 func_0202881c(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r3;
    u16 temp_r2;
    u32 temp_r1;

    temp_r0 = func_020020b8(M2C_FIELD((arg0 + arg1), u8 *, 0x1BC) << 0xC, 450560);
    temp_r3 = (M2C_FIELD(M2C_FIELD((arg0 + (arg1 * 4)), void **, 0x24), u16 *, 0x38)) << 0xC;
    temp_r1 = (temp_r3 * temp_r0);
    temp_r1 = (0x800) + temp_r1;
    return (s32) ((((M2C_FIELD(M2C_FIELD((arg0 + (arg1 * 4)), void **, 0x24), u16 *, 0x38)) << 0xC) -
                   ((s32) (((s64) (s32) (temp_r3) *temp_r0 + 0x800) >> 0xC))) +
                  0x800) >>
           0xC;
}
