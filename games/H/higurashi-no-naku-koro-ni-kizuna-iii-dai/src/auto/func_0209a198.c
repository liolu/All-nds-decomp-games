#include "m2c.h"

extern M2C_UNK data_02113498;

s32 func_0209a198(s32 arg0, s32 arg1) {
    *(u8 *) ((s8 *) &data_02113498 + arg0) |= arg1;
    return 1;
}
