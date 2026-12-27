#include "m2c.h"

extern M2C_UNK data_0215d224;

s32 func_020381f0(s32 arg0) {
    if (arg0 == -1) {
        return 1;
    }
    if (((u32) (M2C_FIELD(((arg0 * 0x30) + (s32) &data_0215d224), s32 *, 0x28) << 0x1B) >> 0x1B) == 0xF) {
        return 1;
    }
    return 0;
}
