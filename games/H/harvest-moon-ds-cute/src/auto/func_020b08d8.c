#include "m2c.h"

extern M2C_UNK data_021cfa0a;

s32 func_020b08d8(s32 arg0) {
    if (*((s16 *) ((s8 *) &data_021cfa0a + (arg0 * 2))) != 0) {
        return 1;
    }
    return 0;
}
