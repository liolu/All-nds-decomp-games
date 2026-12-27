#include "m2c.h"

s32 func_020035a8();                                /* extern */
M2C_UNK func_020641a0();                          /* extern */
extern void *data_0215de24;

void func_02062a0c(void) {
    s8 temp_r1;
    void *temp_r4;

    temp_r4                               = data_0215de24;
    M2C_FIELD(temp_r4, s8 *, 0x1C)        = (s8) (((u32) (func_020035a8() << 0x1F) >> 0x1D) + 2);
    M2C_FIELD(data_0215de24, s16 *, 0x68) = 0x3C;
    M2C_FIELD(data_0215de24, s16 *, 0x58) = 2;
    temp_r1                               = M2C_FIELD(data_0215de24, s8 *, 0x63);
    if (temp_r1 != -1) {
        func_020641a0((u8) temp_r1);
    }
    M2C_FIELD(data_0215de24, s8 *, 0x63) = -1;
}
