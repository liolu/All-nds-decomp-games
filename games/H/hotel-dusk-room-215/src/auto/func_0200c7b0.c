#include "m2c.h"

extern s32 data_020e929c;
extern M2C_UNK data_020e9354;

s32 func_0200c7b0(s32 arg0) {
    if (arg0 < 0) {
        return data_020e929c;
    }
    if (arg0 > 0x93) {
        return data_020e929c;
    }
    return *((M2C_UNK *) ((s8 *) &data_020e9354 + (arg0 * 4)));
}
