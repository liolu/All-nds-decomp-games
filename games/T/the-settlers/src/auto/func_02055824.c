#include "m2c.h"

extern void *data_0209b138;

void func_02055824(s32 arg0, s32 arg1, s8 arg2) {
    M2C_FIELD(((arg1 * M2C_FIELD(data_0209b138, s32 *, 0x10)) + M2C_FIELD(data_0209b138, s32 *, 0x2C)), s8 *, 1) = arg2;
}
