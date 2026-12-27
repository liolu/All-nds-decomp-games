#include "m2c.h"

extern void *data_ov004_0215d620;

void func_0206a620(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x24) = 0x3C;
    if (M2C_FIELD(data_ov004_0215d620, u8 *, 0x1C) != 0) {
        M2C_FIELD(arg0, s8 *, 0x28) = 1;
    }
}
