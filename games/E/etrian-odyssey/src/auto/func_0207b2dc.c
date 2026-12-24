#include "m2c.h"

extern void *data_020f0fb4;

void func_0207b2dc(s32 arg0) {
    if (data_020f0fb4 != NULL) {
        M2C_FIELD(data_020f0fb4, s32 *, 0xA4) = arg0;
    }
}
