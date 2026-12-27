#include "m2c.h"

extern void *data_0226b94c;

void func_020665bc(s32 arg0) {
    M2C_FIELD(data_0226b94c, s32 *, 0xC) = (s32) M2C_FIELD((M2C_FIELD(data_0226b94c, s32 *, 0xC) + (arg0 * 4)), s32 *, 8);
}
