#include "m2c.h"

extern void *data_ov003_02173340;

void func_020b5cb4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x24) = 0x3C;
    if (M2C_FIELD(data_ov003_02173340, u8 *, 0x1C) != 0) {
        M2C_FIELD(arg0, s8 *, 0x28) = 1;
    }
}
