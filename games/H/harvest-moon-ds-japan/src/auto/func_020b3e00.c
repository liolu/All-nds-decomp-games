/* compiler: 1.2/base */
#include "m2c.h"

extern s32 data_021c3f0c;

s32 func_020b3e00(s32 *arg0) {
    if (((u32) (M2C_FIELD((((*arg0 - 1) * 0x24) + data_021c3f0c), u8 *, 0x523D) << 0x1F) >> 0x1F) != 0) {
        return 1;
    }
    return 0;
}
