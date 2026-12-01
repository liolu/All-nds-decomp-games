#include "m2c.h"

M2C_UNK func_020571b0(M2C_UNK);

s32 func_0205364c(M2C_UNK, s32, M2C_UNK);

s32 func_020571b0(s32 arg0) {
    if (func_0205364c(5, (arg0 << 8) & 0x7F00, 0) >= 0) {
        return 1;
    }
    return 0;
}
