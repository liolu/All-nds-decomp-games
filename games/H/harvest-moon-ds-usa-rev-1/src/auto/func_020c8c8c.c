#include "m2c.h"

extern M2C_UNK data_021cba7e;

s32 func_020c8c8c(s32 arg0) {
    if (*((s16 *) ((s8 *) &data_021cba7e + (arg0 * 2))) != 0) {
        return 1;
    }
    return 0;
}
