#include "m2c.h"

extern void *data_020a7e8c;

s32 func_0200d3d0(void) {
    return M2C_FIELD((data_020a7e8c + (M2C_FIELD(data_020a7e8c, u8 *, 0x25C) * 4)), s32 *, 0x1230);
}
