#include "m2c.h"

extern M2C_UNK data_020f0bec;

void func_0205938c(u32 arg0, s32 arg1) {
    if (arg0 < 0x1EU) {
        *((M2C_UNK *) ((s8 *) &data_020f0bec + (arg0 * 4))) = arg1;
    }
}
