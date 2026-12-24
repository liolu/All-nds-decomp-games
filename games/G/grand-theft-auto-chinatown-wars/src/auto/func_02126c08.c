/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021259f0();
s32 func_02126c08(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
    s32 spC[1];
    s32 sp8[1];
    s32 temp_r0;
    u16 temp_r2;
    temp_r0 = func_021259f0(arg0, arg1, arg2, (s32) sp8, spC, arg3);
    if ((temp_r0 >= 0) && (arg4 != 0)) {
        temp_r2                        = *((u16 *) sp8);
        *((s16 *) (((s8 *) arg4) + 2)) = (s16) (((u8) (((s32) temp_r2) >> 8)) | ((temp_r2 << 8) & 0xFF00));
        *((s32 *) (((s8 *) arg4) + 4)) = (s32) (((((u8) ((*((u32 *) spC)) >> 0x18)) | (0xFF00 & ((*((u32 *) spC)) >> 8))) |
                                                 (((*((u32 *) spC)) << 8) & 0xFF0000)) |
                                                (((*((u32 *) spC)) << 0x18) & 0xFF000000));
    }
    return temp_r0;
}
