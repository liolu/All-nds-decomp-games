#include "m2c.h"

extern s32 data_020ef8d0;
extern M2C_UNK data_020ef8fc;

s32 func_0202ef64(s32 arg0) {
    if ((s32) ((data_020ef8d0 - 1) - arg0) < 0) {
        return 0;
    }
    return *((M2C_UNK *) ((s8 *) &data_020ef8fc + (arg0 * 0xCC)));
}
