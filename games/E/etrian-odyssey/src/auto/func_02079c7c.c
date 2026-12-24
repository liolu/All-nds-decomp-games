#include "m2c.h"

extern void *data_020f0fb0;

void func_02079c7c(s8 arg0) {
    if (data_020f0fb0 != NULL) {
        M2C_FIELD((data_020f0fb0 + M2C_FIELD(data_020f0fb0, s32 *, 0x68)), s8 *, 0x74) = arg0;
    }
}
