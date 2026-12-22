#include "m2c.h"

extern s32 data_020a7e8c;

s16 func_0200ede0(s32 arg0) {
    return M2C_FIELD((data_020a7e8c + (arg0 * 2)), s16 *, 0xA2E);
}
