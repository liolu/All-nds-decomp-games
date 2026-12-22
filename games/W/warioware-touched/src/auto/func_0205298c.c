/* compiler: 1.2/base */
#include "m2c.h"

extern M2C_UNK data_02114740;

void func_0205298c(void) {
    M2C_FIELD(&data_02114740, s32 *, 0x98) = (s32) ((M2C_FIELD(&data_02114740, s32 *, 0x98) & ~0x1F00) | 0x1F00);
    M2C_FIELD(&data_02114740, s32 *, 0x44) = (s32) ((M2C_FIELD(&data_02114740, s32 *, 0x44) & ~0x1F00) | 0x1300);
}
