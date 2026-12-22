/* compiler: 1.2/base */
#include "m2c.h"

extern M2C_UNK data_02114740;

void func_02046b28(void *arg0) {
    s32 temp_ip;
    s32 temp_r3;

    temp_ip = M2C_FIELD(&data_02114740, s32 *, 0x44) & ((M2C_FIELD(&data_02114740, s32 *, 0x44) & ~0x1F00) | 0x1400);
    temp_r3 = M2C_FIELD(&data_02114740, s32 *, 0x98) & ((M2C_FIELD(&data_02114740, s32 *, 0x98) & ~0x1F00) | 0x1400);
    M2C_FIELD(&data_02114740, s32 *, 0x44) = temp_ip;
    M2C_FIELD(&data_02114740, s32 *, 0x98) = temp_r3;
    M2C_FIELD(&data_02114740, s32 *, 0x44) = (s32) (temp_ip | (M2C_FIELD(arg0, s32 *, 0x140) << 8));
    M2C_FIELD(&data_02114740, s32 *, 0x98) = (s32) (temp_r3 | (M2C_FIELD(arg0, s32 *, 0x144) << 8));
}
