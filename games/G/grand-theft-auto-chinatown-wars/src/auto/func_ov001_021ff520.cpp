/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 _u32_div_f(...);
u8 func_ov001_021ff520(s8 *arg0) {
    s32 sp0;
    s32 temp_r4;
    u8 temp_r7;
    u8 temp_r6;
    u8 temp_r1;
    u8 temp_r0;

    temp_r4                            = (s32) (M2C_FIELD(arg0, s32 *, 8));
    sp0                                = (s32) (M2C_FIELD(arg0, s32 *, 0xC));
    temp_r7                            = (u8) ((u8) ((u32) (M2C_FIELD(arg0, s32 *, 0) + 1) % (u32) (sp0)));
    temp_r6                            = (u8) (*(u8 *) ((s8 *) temp_r4 + temp_r7));
    temp_r1                            = (u8) ((u8) ((u32) (temp_r6 + M2C_FIELD(arg0, s32 *, 4)) % (u32) (sp0)));
    temp_r0                            = (u8) (*(u8 *) ((s8 *) temp_r4 + temp_r1));
    M2C_FIELD(arg0, s32 *, 0)          = (s32) ((s32) temp_r7);
    M2C_FIELD(arg0, s32 *, 4)          = (s32) ((s32) temp_r1);
    *(u8 *) ((s8 *) temp_r4 + temp_r1) = temp_r6;
    *(u8 *) ((s8 *) temp_r4 + temp_r7) = temp_r0;
    return (u8) (*(u8 *) ((s8 *) temp_r4 + ((u32) (temp_r6 + temp_r0) % (u32) (M2C_FIELD(arg0, s32 *, 0xC)))));
}
}
