/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020078ac(); /* extern */
M2C_UNK func_0200c48c();                    /* extern */
M2C_UNK func_0200c4d0();                    /* extern */
extern M2C_UNK data_027e0118;

void func_02060594(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r6;
    u32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u32 *, 0x108);
    if (temp_r0 < 0x20U) {
        temp_r6 = M2C_FIELD(arg0, s16 *, 0x10E) + (0x18 * temp_r0);
        M2C_FIELD((arg0 + (M2C_FIELD(arg0, u32 *, 0x108) * 4)), s32 *, 8) =
            func_020078ac(&data_027e0118, arg1, 0, M2C_FIELD(arg0, s16 *, 0x10C), temp_r6, 0, 0x10, 0xF0, 0, 0, 0xFFFF, 0, 0);
        func_0200c48c(M2C_FIELD((arg0 + (M2C_FIELD(arg0, u32 *, 0x108) * 4)), s32 *, 8), 1);
        func_0200c4d0(M2C_FIELD((arg0 + (M2C_FIELD(arg0, u32 *, 0x108) * 4)), s32 *, 8), 2);
        if (arg2 != 0) {
            M2C_FIELD((arg0 + (M2C_FIELD(arg0, u32 *, 0x108) * 4)), s32 *, 0x88) = func_020078ac(
                &data_027e0118, arg2, 0, M2C_FIELD(arg0, s16 *, 0x110), temp_r6, 0, 0x10, 0x50, 2, 0, 0xFFFF, 0, 0);
            func_0200c48c(M2C_FIELD((arg0 + (M2C_FIELD(arg0, u32 *, 0x108) * 4)), s32 *, 0x88), 1);
            func_0200c4d0(M2C_FIELD((arg0 + (M2C_FIELD(arg0, u32 *, 0x108) * 4)), s32 *, 0x88), 2);
        }
        M2C_FIELD(arg0, u32 *, 0x108) = (u32) (M2C_FIELD(arg0, u32 *, 0x108) + 1);
    }
}
