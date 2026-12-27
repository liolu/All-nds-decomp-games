#include "m2c.h"

extern void *data_0227e340;

s32 func_020e89e8(s32 arg0) {
    if (!(M2C_FIELD(data_0227e340, u16 *, 2) & (1 << arg0))) {
        return 0;
    }
    return ((arg0 - 1) * 0x1E) + (s32) (data_0227e340 + 0xE);
}
