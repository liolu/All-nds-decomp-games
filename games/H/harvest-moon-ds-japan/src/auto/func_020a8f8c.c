/* compiler: 1.2/base */
#include "m2c.h"

extern s32 data_021c3f0c;

s16 func_020a8f8c(s32 arg0) {
    return M2C_FIELD((data_021c3f0c + (arg0 * 2)), s16 *, 0x18D4);
}
