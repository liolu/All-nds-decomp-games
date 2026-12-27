#include "m2c.h"

s32 func_020035a8();                                /* extern */
s32 func_0201e348();                                /* extern */
void *func_02045154();                            /* extern */
extern void *data_0215de24;

void func_02033a08(void) {
    void *temp_r4;
    void *temp_r5;

    temp_r5                               = data_0215de24;
    temp_r4                               = func_02045154((u8) (func_0201e348() - 0x66));
    M2C_FIELD(data_0215de24, s16 *, 0x56) = (s16) ((func_020035a8() & 0x7F) + 0x258);
    M2C_FIELD(temp_r5, s8 *, 0x1C)        = (s8) ((u32) (func_020035a8() << 0x1E) >> 0x1D);
    M2C_FIELD(temp_r5, s32 *, 0xC)        = 0;
    M2C_FIELD(temp_r4, s8 *, 5)           = 0;
}
