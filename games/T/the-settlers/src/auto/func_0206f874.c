#include "m2c.h"

extern void *data_0209b128;

void func_0206f874(s32 arg0, s32 arg1, u16 *arg2, u16 *arg3) {
    *arg2 = M2C_FIELD(((arg1 * M2C_FIELD(data_0209b128, s32 *, 0x10)) + M2C_FIELD(data_0209b128, s32 *, 0x2C)), u16 *, 0x20);
    *arg3 = M2C_FIELD(((arg1 * M2C_FIELD(data_0209b128, s32 *, 0x10)) + M2C_FIELD(data_0209b128, s32 *, 0x2C)), u16 *, 0x22);
}
