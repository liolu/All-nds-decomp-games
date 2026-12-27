#include "m2c.h"

extern M2C_UNK data_020da028;
extern M2C_UNK data_0216b8b8;

void func_020a5454(void) {
    M2C_FIELD(&data_020da028, s32 *, 0)     = 0;
    M2C_FIELD(&data_0216b8b8, s32 *, 0x288) = 0;
    M2C_FIELD(&data_020da028, s32 *, 4)     = -1;
    M2C_FIELD(&data_020da028, s32 *, 8)     = -1;
    M2C_FIELD(&data_0216b8b8, s8 *, 0x290)  = 0;
}
