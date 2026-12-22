#include "m2c.h"

M2C_UNK func_0205a3fc();                            /* extern */

void func_02053a40(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x30) != 0) {
        return;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x28) >= 0) {
        func_0205a3fc();
    }
    M2C_FIELD(arg0, s32 *, 0x2C) = 0x12;
    M2C_FIELD(arg0, s32 *, 0x30) = 1;
}
