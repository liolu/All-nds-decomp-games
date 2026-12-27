#include "m2c.h"

extern s32 data_021c0e20;

s32 func_020af85c(s32 *arg0) {
    if (((u32) (M2C_FIELD((((*arg0 - 1) * 0x28) + data_021c0e20), u8 *, 0x523D) << 0x1D) >> 0x1F) != 0) {
        return 1;
    }
    return 0;
}
