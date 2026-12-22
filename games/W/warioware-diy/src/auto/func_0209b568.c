#include "m2c.h"

extern M2C_UNK data_021d66cc;

s32 func_0209b568(void) {
    if (M2C_FIELD(&data_021d66cc, s32 *, 0x1C) != 0) {
        return 0;
    }
    M2C_FIELD(&data_021d66cc, s32 *, 0x1C) = 1;
    return 1;
}
