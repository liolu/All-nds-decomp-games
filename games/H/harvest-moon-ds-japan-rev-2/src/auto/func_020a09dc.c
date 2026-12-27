/* compiler: 1.2/base */
#include "m2c.h"

extern s32 data_021c230c;

s32 func_020a09dc(void *arg0) {
    if (((u32) M2C_FIELD((((M2C_FIELD(arg0, s32 *, 4) - 0x37) * 0x18) + data_021c230c), u32 *, 0x5DE0) >> 0x1F) != 0) {
        return 1;
    }
    return 0;
}
