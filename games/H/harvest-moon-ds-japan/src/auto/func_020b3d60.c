/* compiler: 1.2/base */
#include "m2c.h"

extern s32 data_021c3f0c;

u32 func_020b3d60(s32 *arg0) {
    return (u32) (M2C_FIELD((((*arg0 - 1) * 0x24) + data_021c3f0c), u8 *, 0x523D) << 0x18) >> 0x1B;
}
