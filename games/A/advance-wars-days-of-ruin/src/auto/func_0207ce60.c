#include "m2c.h"

extern void **data_027e0058;

void func_0207ce60(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x10) =
        (s32) (M2C_FIELD(arg0, s32 *, 0) + ((s32) (M2C_FIELD(*data_027e0058, s16 *, 0x5148) * 0x300) >> 4) + 0x180);
    M2C_FIELD(arg0, s32 *, 0x14) =
        (s32) (M2C_FIELD(arg0, s32 *, 4) + ((s32) (M2C_FIELD(*data_027e0058, s16 *, 0x514A) * 0x300) >> 4) + 0x180);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) M2C_FIELD(arg0, s32 *, 8);
}
