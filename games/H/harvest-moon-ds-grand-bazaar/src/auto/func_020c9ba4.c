#include "m2c.h"

extern M2C_UNK data_0227bd00;

s32 func_020c9ba4(void) {
    if (M2C_FIELD(&data_0227bd00, s32 *, 0x1C) != 0) {
        return 0;
    }
    M2C_FIELD(&data_0227bd00, s32 *, 0x1C) = 1;
    return 1;
}
