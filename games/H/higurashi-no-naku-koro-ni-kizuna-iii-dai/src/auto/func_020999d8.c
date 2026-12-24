#include "m2c.h"

extern M2C_UNK data_022bb2b0;

s32 func_020999d8(s32 arg0) {
    return (s32) * ((u8 *) ((s8 *) &data_022bb2b0 + (arg0 * 0x14)));
}
