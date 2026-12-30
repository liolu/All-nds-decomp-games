#include "m2c.h"

extern s32 data_020ebfbc;
extern M2C_UNK data_020ec074;

s32 func_0200c8e8(s32 arg0) {
    if (arg0 < 0) {
        return data_020ebfbc;
    }
    if (arg0 > 0x94) {
        return data_020ebfbc;
    }
    return *((M2C_UNK *) ((s8 *) &data_020ec074 + (arg0 * 4)));
}
