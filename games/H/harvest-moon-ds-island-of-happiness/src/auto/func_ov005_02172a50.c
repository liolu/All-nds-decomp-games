#include "m2c.h"

extern M2C_UNK data_ov005_02186178;

s32 func_ov005_02172a50(void) {
    if (M2C_FIELD(&data_ov005_02186178, u8 *, 0x3C) != 0) {
        return 0x1E;
    }
    return 0x17;
}
