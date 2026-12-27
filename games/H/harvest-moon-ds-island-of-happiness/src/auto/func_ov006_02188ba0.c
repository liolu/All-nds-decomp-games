#include "m2c.h"

extern void *data_ov006_0219505c;

s32 func_ov006_02188ba0(s32 arg0) {
    if (!(M2C_FIELD(data_ov006_0219505c, u16 *, 2) & (1 << arg0))) {
        return 0;
    }
    return ((arg0 - 1) * 0x1E) + (s32) (data_ov006_0219505c + 0xE);
}
