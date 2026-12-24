#include "m2c.h"

s32 func_0201f71c(M2C_UNK, M2C_UNK);                /* extern */
s32 func_02059d9c();                                /* extern */

void func_020b41b8(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x18) != 1) {
        return;
    }
    if (func_0201f71c(0, 1) == 0) {
        return;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0) < 0x1E) {
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x18) = 6U;
    if (func_02059d9c() != 0xC) {
        M2C_FIELD(arg0, s32 *, 0) = 0;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0) = 0xFFFF;
}
