#include "m2c.h"

extern void *data_020a92ac;

void func_02046534(s32 arg0) {
    M2C_FIELD((arg0 + M2C_FIELD(data_020a92ac, u8 *, 0xA3E4)), s8 *, 2) = 1;
}
