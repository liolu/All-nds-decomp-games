#include "m2c.h"

extern s32 data_020be12c;

s32 func_ov005_020bffd8(void *arg0) {
    if (M2C_FIELD(M2C_FIELD((data_020be12c + ((M2C_FIELD(arg0, s32 *, 0x578) - 1) * 4)), void **, 0x9A0), u8 *, 0x1FF) == 0) {
        return 1;
    }
    return 0;
}
