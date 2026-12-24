#include "m2c.h"

s32 func_020a1b20(s32);                             /* extern */
extern M2C_UNK data_020b5964;

s32 func_020a1b7c(s32 arg0, s32 arg1) {
    if (arg0 != 1) {
        return *((M2C_UNK *) ((s8 *) &data_020b5964 + (arg0 * 4)));
    }
    return func_020a1b20(arg1 + 0x7B7) + 0x1C;
}
