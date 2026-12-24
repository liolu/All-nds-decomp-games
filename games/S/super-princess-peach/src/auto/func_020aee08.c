/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void *func_020a03d8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */

void func_020aee08(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *temp_r0;

    temp_r0 = func_020a03d8(arg0, arg1, arg2, 0x28, 0, 0);
    if (temp_r0 == NULL) {
        return;
    }
    M2C_FIELD(temp_r0, s32 *, 0x6C) = 5;
    M2C_FIELD(temp_r0, s32 *, 0x70) = 0xE000;
    M2C_FIELD(temp_r0, s32 *, 0x74) = -0x1C000;
    M2C_FIELD(temp_r0, s32 *, 0x78) = 0x7C00;
}
