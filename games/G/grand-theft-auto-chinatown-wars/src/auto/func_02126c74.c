/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02125fc8();
void func_02126c74(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
    s32 sp8;
    s32 var_r0;
    u16 temp_r0;
    u16 var_r6;
    u32 temp_r4;
    if (arg4 != ((void *) 0)) {
        temp_r0 = *((u16 *) (((s8 *) arg4) + 2));
        var_r6  = ((u8) (((s32) temp_r0) >> 8)) | ((temp_r0 << 8) & 0xFF00);
        temp_r4 = *((u32 *) (((s8 *) arg4) + 4));
        var_r0  = ((((u8) (temp_r4 >> 0x18)) | (0xFF00 & (temp_r4 >> 8))) | ((temp_r4 << 8) & 0xFF0000)) |
                 ((temp_r4 << 0x18) & 0xFF000000);
    } else {
        var_r6 = 0;
        var_r0 = 0;
    }
    func_02125fc8(arg0, arg1, arg2, (s32) var_r6, var_r0, arg3);
}
