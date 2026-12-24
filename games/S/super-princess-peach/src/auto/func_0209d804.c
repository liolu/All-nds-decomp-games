#include "m2c.h"

void func_0209d804(void *arg0, s16 arg1, s16 arg2, s16 arg3, u16 arg4) {
    M2C_FIELD(arg0, s16 *, 0xD21E) = arg1;
    M2C_FIELD(arg0, s16 *, 0xD220) = arg2;
    M2C_FIELD(arg0, s16 *, 0xD222) = arg3;
    M2C_FIELD(arg0, u16 *, 0xD224) = arg4;
    M2C_FIELD(arg0, s16 *, 0xD226) = 0;
    M2C_FIELD(arg0, s32 *, 0xE7B8) = (s32) (M2C_FIELD(arg0, s32 *, 0xE7B8) & ~0x10000);
}
