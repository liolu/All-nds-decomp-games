#include "m2c.h"

void func_0209776c(s32 arg0, s32 arg1) {
    M2C_FIELD(arg0 + 0xC84 + ((u32) arg1 >> 3), u8 *, 0) &= (u8) ((1 << (arg1 % 8)) ^ 0xFF);
}
