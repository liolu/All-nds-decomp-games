/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020072dc();          /* extern */
extern M2C_UNK data_02114740;

void func_02046c10(s32 arg0, s32 arg1, s32 arg2) {
    if ((arg1 & 0x18) == 8) {
        func_020072dc(&data_02114740, 1);
        return;
    }
    M2C_FIELD(&data_02114740, s32 *, 0x98) = (s32) ((M2C_FIELD(&data_02114740, s32 *, 0x98) & ~7) | arg2 | 0x10000);
}
