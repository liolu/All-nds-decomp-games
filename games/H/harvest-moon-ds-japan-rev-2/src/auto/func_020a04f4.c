/* compiler: 1.2/base */
#include "m2c.h"

extern s32 data_021c230c;

u32 func_020a04f4(void *arg0) {
    return (u32) (M2C_FIELD((((M2C_FIELD(arg0, s32 *, 4) - 0x37) * 0x18) + data_021c230c), u8 *, 0x5DE6) << 0x18) >> 0x1A;
}
