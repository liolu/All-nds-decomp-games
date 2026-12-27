#include "m2c.h"

extern M2C_UNK data_02069ec0;
extern M2C_UNK data_02069ed6;

s32 func_02003688(s32 arg0) {
    if (!(M2C_FIELD(&data_02069ec0, u16 *, 0xA) & (1 << arg0))) {
        return 0;
    }
    return ((arg0 - 1) * 0x1E) + (s32) &data_02069ed6;
}
