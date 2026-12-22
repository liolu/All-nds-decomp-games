#include "m2c.h"

extern M2C_UNK data_021c2968;

s32 func_0207e4e8(void) {
    if (M2C_FIELD(&data_021c2968, u8 *, 0x1E) == 0) {
        return 1;
    }
    return 0;
}
