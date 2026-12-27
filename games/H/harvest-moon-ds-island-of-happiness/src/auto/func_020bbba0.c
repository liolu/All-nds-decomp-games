#include "m2c.h"

extern M2C_UNK data_020ce3dc;

s32 func_020bbba0(s32 arg0, s32 arg1) {
    if ((arg1 >= 0xD) && (arg1 <= 0x20)) {
        return *((M2C_UNK *) ((s8 *) &data_020ce3dc + ((arg1 - 0xD) * 4)));
    }
    return -1;
}
