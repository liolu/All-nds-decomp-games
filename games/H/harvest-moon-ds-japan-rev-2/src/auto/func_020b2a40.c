/* compiler: 1.2/base */
#include "m2c.h"

extern s32 data_021c230c;

s32 func_020b2a40(s32 *arg0) {
    if (((u32) (M2C_FIELD((((*arg0 - 1) * 0x24) + data_021c230c), u8 *, 0x523D) << 0x1E) >> 0x1F) != 0) {
        return 1;
    }
    return 0;
}
