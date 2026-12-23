#include "m2c.h"

void func_ov007_020becbc(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x15) != 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x18) == 0) {
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x15)  = 1U;
    M2C_FIELD(arg0, s32 *, 0x28) = arg1;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
}
