/* compiler: 2.0/sp1p5 -O4,s -thumb */
#include "m2c.h"

void func_0200ddf0(void *arg0) {
    u32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, u32 *, 0x144);
    if (temp_r2 < 3U) {
        M2C_FIELD((arg0 + (temp_r2 << 5)), s32 *, 0xEC)                       = 1;
        M2C_FIELD((arg0 + (M2C_FIELD(arg0, u32 *, 0x144) << 5)), s32 *, 0xE4) = 0;
        M2C_FIELD((arg0 + (M2C_FIELD(arg0, u32 *, 0x144) << 5)), s8 *, 0xF0)  = 1;
        M2C_FIELD((arg0 + (M2C_FIELD(arg0, u32 *, 0x144) << 5)), s32 *, 0xF4) = 0;
        M2C_FIELD((arg0 + (M2C_FIELD(arg0, u32 *, 0x144) << 5)), s32 *, 0xF8) = 0;
        M2C_FIELD((arg0 + (M2C_FIELD(arg0, u32 *, 0x144) << 5)), s32 *, 0xFC) = (s32) M2C_FIELD(arg0, s32 *, 0xAC);
        M2C_FIELD((arg0 + (M2C_FIELD(arg0, u32 *, 0x144) << 5)), s8 *, 0x100) = 0;
        M2C_FIELD(arg0, u32 *, 0x144)                                         = (u32) (M2C_FIELD(arg0, u32 *, 0x144) + 1);
    }
}
