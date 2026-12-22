#include "m2c.h"

void *func_01ffa42c();            /* extern */
extern M2C_UNK data_02128abc;
extern s32 *data_027e0058;

void func_020b68f0(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r3;
    void *temp_r0;

    temp_r0                         = func_01ffa42c(&data_02128abc, arg2);
    M2C_FIELD(temp_r0, s32 *, 0x38) = arg0;
    M2C_FIELD(temp_r0, s32 *, 0x3C) = arg1;
    M2C_FIELD(temp_r0, s16 *, 0x6C) = 1;
    temp_r3                         = *data_027e0058;
    M2C_FIELD(temp_r0, s16 *, 0x6E) =
        (s16) (M2C_FIELD((temp_r3 + (arg0 + M2C_FIELD((temp_r3 + (arg1 * 2)), u16 *, 0x3758))), u8 *, 0x539C) & 0x7F);
    M2C_FIELD(temp_r0, s32 *, 0x34) = 0;
}
