#include "m2c.h"

M2C_UNK func_02003828(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32); /* extern */
extern M2C_UNK data_020e8590;

void func_02015f00(void) {
    if (M2C_FIELD(&data_020e8590, u8 *, 0x10) == 1) {
        return;
    }
    M2C_FIELD((void *) 0x04000440, s32 *, 0)    = 0;
    M2C_FIELD((void *) 0x04000440, s32 *, 0x14) = 0;
    func_02003828(0, 0xC0000, 0, 0x100000, 0, 0x800000, 0x64000, 1, 0);
    *(s32 *) 0x0400044C                   = 0;
    M2C_FIELD(&data_020e8590, u8 *, 0x10) = 1U;
}
