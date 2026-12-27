#include "m2c.h"

extern M2C_UNK data_0214604c;

s32 func_0209e118(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_0214604c + (arg0 * 0xC)));
}
