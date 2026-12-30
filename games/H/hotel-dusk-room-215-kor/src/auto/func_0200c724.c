#include "m2c.h"

extern s32 data_020eaa30;
extern M2C_UNK data_020eaae8;

s32 func_0200c724(s32 arg0) {
    if (arg0 < 0) {
        return data_020eaa30;
    }
    if (arg0 > 0x94) {
        return data_020eaa30;
    }
    return *((M2C_UNK *) ((s8 *) &data_020eaae8 + (arg0 * 4)));
}
