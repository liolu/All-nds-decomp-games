#include "m2c.h"

extern void *data_020e9c68;

void func_0201a984(s32 arg0) {
    M2C_FIELD(data_020e9c68, s32 *, 0x121C) = (s32) (M2C_FIELD(data_020e9c68, s32 *, 0x121C) - arg0);
}
