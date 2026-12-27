#include "m2c.h"

extern void *data_0226b620;

s32 func_020609ec(void) {
    if (M2C_FIELD(M2C_FIELD(data_0226b620, void **, 0x1C), u8 *, 0x1E) == 3) {
        return 1;
    }
    return 0;
}
