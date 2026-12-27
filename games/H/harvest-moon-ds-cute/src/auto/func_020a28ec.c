#include "m2c.h"

extern s32 data_021cf9ac;

u32 func_020a28ec(s32 *arg0) {
    return (u32) (M2C_FIELD((((*arg0 - 1) * 0x28) + data_021cf9ac), u8 *, 0x52a5) << 0x18) >> 0x1B;
}
