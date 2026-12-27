#include "m2c.h"

s32 func_ov005_0217ba78(); /* extern */

s32 func_ov005_0217bda8(void *arg0) {
    s32 temp_r5;

    if (M2C_FIELD(arg0, s32 *, 0x64C) == 0) {
        return 0;
    }
    temp_r5 = M2C_FIELD(arg0, s32 *, 0x650);
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x650) * 4)), s32 *, 0x634) =
        func_ov005_0217ba78(arg0, (temp_r5 * 0x61) + (s32) (arg0 + 0x4B0), M2C_FIELD(arg0, s16 *, 0x646),
                            (s16) ((temp_r5 * 0x30) + M2C_FIELD(arg0, s16 *, 0x648)), (s32) M2C_FIELD(arg0, u8 *, 0x644),
                            (s32) M2C_FIELD(arg0, u8 *, 0x645));
    M2C_FIELD(arg0, s32 *, 0x64C) = (s32) (M2C_FIELD(arg0, s32 *, 0x64C) - 1);
    M2C_FIELD(arg0, s32 *, 0x650) = (s32) (M2C_FIELD(arg0, s32 *, 0x650) + 1);
    return 1;
}
