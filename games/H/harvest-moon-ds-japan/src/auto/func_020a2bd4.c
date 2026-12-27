/* compiler: 1.2/base */
#include "m2c.h"

extern s32 data_021c3f0c;

u32 func_020a2bd4(void *arg0) {
    return (u32) (M2C_FIELD((((M2C_FIELD(arg0, s32 *, 4) - 0x37) * 0x18) + data_021c3f0c), s32 *, 0x5DE0) << 0x15) >> 0x1D;
}
