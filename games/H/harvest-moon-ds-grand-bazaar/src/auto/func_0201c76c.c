#include "m2c.h"

s32 func_020035a8();                                /* extern */
u16 func_0201ab58();                                /* extern */
extern u16 data_02177928;
extern M2C_UNK data_02177954;

void func_0201c76c(void) {
    s32 temp_r4;

    data_02177928                   = func_0201ab58();
    temp_r4                         = (data_02177928 * 0x44) + (s32) &data_02177954;
    M2C_FIELD(temp_r4, s32 *, 0x40) = (s32) ((M2C_FIELD(temp_r4, s32 *, 0x40) & ~0xF) | 5);
    M2C_FIELD(temp_r4, s32 *, 0x2C) = (s32) ((func_020035a8() & 0x1FF) - 0x80);
    M2C_FIELD(temp_r4, s32 *, 0x30) = -0x40;
    M2C_FIELD(temp_r4, s32 *, 0x3C) = (s32) ((func_020035a8() & 0xF) + 0x20);
    M2C_FIELD(temp_r4, s32 *, 0x40) =
        (s32) ((M2C_FIELD(temp_r4, s32 *, 0x40) & ~0xFF000) | ((u32) (((func_020035a8() & 3) + 3) << 0x18) >> 0xC));
}
