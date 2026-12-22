#include "m2c.h"

void func_02086dc8(void) {
    M2C_FIELD((void *) 0x040004C8, s32 *, 0)  = 0x1FF00000;
    M2C_FIELD((void *) 0x040004C8, s32 *, 4)  = 0x7FFF;
    M2C_FIELD((void *) 0x040004C8, s32 *, -8) = 0x7FFFFFFF;
    M2C_FIELD((void *) 0x040004C8, s32 *, -4) = 0x7FFF7FFF;
}
