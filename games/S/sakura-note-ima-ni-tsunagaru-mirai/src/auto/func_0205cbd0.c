#include "m2c.h"

s32 func_0202c0c8();                /* extern */

s32 func_0205cbd0(void *arg0) {
    s32 temp_r0;

    M2C_FIELD(arg0, s32 *, 0x614) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x610) != 0) {
        temp_r0 = func_0202c0c8(0, 0x64);
        if ((((u32) (M2C_FIELD(arg0, s32 *, 0x5D4) << 0x1B) >> 0x1F) != 0) && (temp_r0 < 0xA)) {
            M2C_FIELD(arg0, s32 *, 0x614) = (s32) (M2C_FIELD(arg0, s32 *, 0x614) | 0x10);
        }
        if ((((u32) (M2C_FIELD(arg0, s32 *, 0x5D4) << 0x1C) >> 0x1F) != 0) && (temp_r0 <= 0x28)) {
            M2C_FIELD(arg0, s32 *, 0x614) = (s32) (M2C_FIELD(arg0, s32 *, 0x614) | 8);
        }
        if (((u32) (M2C_FIELD(arg0, s32 *, 0x5D4) << 0xD) >> 0x1F) != 0) {
            M2C_FIELD(arg0, s32 *, 0x614) = (s32) (M2C_FIELD(arg0, s32 *, 0x614) | 0x40000);
        }
        if (((u32) (M2C_FIELD(arg0, s32 *, 0x5D4) << 7) >> 0x1F) != 0) {
            M2C_FIELD(arg0, s32 *, 0x614) = (s32) (M2C_FIELD(arg0, s32 *, 0x614) | 0x01000000);
        }
        if (((u32) (M2C_FIELD(arg0, s32 *, 0x5D4) << 6) >> 0x1F) != 0) {
            M2C_FIELD(arg0, s32 *, 0x614) = (s32) (M2C_FIELD(arg0, s32 *, 0x614) | 0x02000000);
        }
    }
    return 0;
}
