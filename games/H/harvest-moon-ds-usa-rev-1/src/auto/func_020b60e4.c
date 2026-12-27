#include "m2c.h"

extern M2C_UNK data_0215d8df;

s8 func_020b60e4(s32 arg0) {
    return *((u8 *) ((s8 *) &data_0215d8df + (arg0 * 0xC)));
}
