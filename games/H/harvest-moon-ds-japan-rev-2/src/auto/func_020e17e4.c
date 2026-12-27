/* compiler: 1.2/base */
#include "m2c.h"

extern s32 data_021c230c;

s8 func_020e17e4(void *arg0) {
    if (((u32) (M2C_FIELD((((M2C_FIELD(arg0, s32 *, 4) - 0x53) * 0xC) + data_021c230c), u8 *, 0x5988) << 0x1F) >> 0x1F) == 0) {
        return -1;
    }
    return M2C_FIELD(arg0, s8 *, 0x4E);
}
