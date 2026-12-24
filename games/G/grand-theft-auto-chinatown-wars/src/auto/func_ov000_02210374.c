/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02001c54();
s32 func_ov000_02210374(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    u32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, u32 *, 0x174);
    if (temp_r2 < 7U) {
        func_02001c54((s32) (arg0 + 4 + (0xC * temp_r2)), arg1);
        M2C_FIELD((arg0 + (M2C_FIELD(arg0, u32 *, 0x174) * 4)), s32 *, 0x58) = arg2;
        func_02001c54((s32) (arg0 + 0x74 + (0xC * M2C_FIELD(arg0, u32 *, 0x174))), arg3);
        M2C_FIELD((arg0 + (M2C_FIELD(arg0, u32 *, 0x174) * 4)), s32 *, 0xC8) = arg4;
        func_02001c54((s32) (arg0 + 0xE4 + (0xC * M2C_FIELD(arg0, u32 *, 0x174))), arg5);
        M2C_FIELD((arg0 + (M2C_FIELD(arg0, u32 *, 0x174) * 4)), s32 *, 0x138) = arg6;
        M2C_FIELD((arg0 + (M2C_FIELD(arg0, u32 *, 0x174) * 4)), s32 *, 0x154) = arg7;
        if (arg7 == 0) {
            M2C_FIELD(arg0, u32 *, 0x170) = (u32) M2C_FIELD(arg0, u32 *, 0x174);
        }
        M2C_FIELD(arg0, u32 *, 0x174) = (u32) (M2C_FIELD(arg0, u32 *, 0x174) + 1);
        return 1;
    }
    return 0;
}
