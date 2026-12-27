#include "m2c.h"

extern M2C_UNK data_021c2374;

s32 func_020c0260(s32 arg0) {
    if (*((s16 *) ((s8 *) &data_021c2374 + (arg0 * 2))) != 0) {
        return 1;
    }
    return 0;
}
