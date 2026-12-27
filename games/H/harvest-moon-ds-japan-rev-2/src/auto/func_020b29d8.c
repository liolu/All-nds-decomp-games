/* compiler: 1.2/base */
#include "m2c.h"

extern s32 data_021c230c;

u32 func_020b29d8(s32 *arg0) {
    return (u32) (M2C_FIELD((((*arg0 - 1) * 0x24) + data_021c230c), u8 *, 0x523D) << 0x18) >> 0x1B;
}
