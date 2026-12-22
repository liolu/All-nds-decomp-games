#include "m2c.h"

void func_02022320(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, u16 *, 4) = (u16) ((M2C_FIELD(arg0, u16 *, 4) & 0xC0FF) | ((u32) (arg1 << 0x10) >> 8));
}
