#include "m2c.h"

extern s32 data_021cf9ac;

u32 func_02091704(void *arg0) {
    return (u32) (M2C_FIELD((((M2C_FIELD(arg0, s32 *, 4) - 0x38) * 0x18) + data_021cf9ac), u8 *, 0x5f4d) << 0x1E) >> 0x1E;
}
