#include "m2c.h"

extern M2C_UNK data_020ccfb4;

s32 func_020a5b20(s32 arg0, s32 arg1) {
    if ((s32) M2C_FIELD((arg0 + arg1), u8 *, 0x2E) >= (s32) * ((M2C_UNK *) ((s8 *) &data_020ccfb4 + (arg1 * 4)))) {
        return 1;
    }
    return 0;
}
