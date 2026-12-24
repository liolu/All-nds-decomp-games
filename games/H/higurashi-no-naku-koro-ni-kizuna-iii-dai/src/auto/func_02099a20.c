#include "m2c.h"

extern M2C_UNK data_022bb2b3;

s32 func_02099a20(s32 arg0) {
    return (s32) * ((u8 *) ((s8 *) &data_022bb2b3 + (arg0 * 0x14)));
}
