#include "m2c.h"

extern M2C_UNK data_021c0e7e;

s32 func_020bddb0(s32 arg0) {
    if (*((s16 *) ((s8 *) &data_021c0e7e + (arg0 * 2))) != 0) {
        return 1;
    }
    return 0;
}
