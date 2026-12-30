#include "m2c.h"

s32 FSi_OpenFileDirectCommand(void *file) {
    M2C_FIELD(file, s32 *, 0x24) = M2C_FIELD(file, s32 *, 0x30);
    M2C_FIELD(file, s32 *, 0x2C) = M2C_FIELD(file, s32 *, 0x30);
    M2C_FIELD(file, s32 *, 0x28) = M2C_FIELD(file, s32 *, 0x34);
    M2C_FIELD(file, s32 *, 0x20) = M2C_FIELD(file, s32 *, 0x38);
    return 0;
}
