#include "m2c.h"

extern M2C_UNK data_ov006_02194f6c;

s32 func_ov006_02176f58(s32 arg0) {
    if (arg0 & ((u32) M2C_FIELD(&data_ov006_02194f6c, u32 *, 8) >> 4)) {
        return 1;
    }
    return 0;
}
