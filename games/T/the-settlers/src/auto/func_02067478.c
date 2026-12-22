#include "m2c.h"

extern void *data_0209b138;

void func_02067478(s32 arg0, s32 arg1, s16 arg2) {
    M2C_FIELD(((arg1 * M2C_FIELD(data_0209b138, s32 *, 0x10)) + M2C_FIELD(data_0209b138, s32 *, 0x2C)), s16 *, 8) = arg2;
}
