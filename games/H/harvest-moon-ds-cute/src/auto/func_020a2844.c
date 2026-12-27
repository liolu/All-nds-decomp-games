#include "m2c.h"

extern s32 data_021cf9ac;

s32 func_020a2844(s32 *arg0) {
    if (((u32) (M2C_FIELD((((*arg0 - 1) * 0x28) + data_021cf9ac), u8 *, 0x52a5) << 0x1F) >> 0x1F) != 0) {
        return 1;
    }
    return 0;
}
