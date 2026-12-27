#include "m2c.h"

extern M2C_UNK data_020f3ed8;
extern M2C_UNK data_020f3ef0;

s32 func_020172f8(s32 arg0) {
    if (!(M2C_FIELD(&data_020f3ed8, u16 *, 0xA) & (1 << arg0))) {
        return 0;
    }
    return ((arg0 - 1) * 0x1E) + (s32) &data_020f3ef0;
}
