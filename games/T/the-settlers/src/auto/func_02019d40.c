#include "m2c.h"

extern M2C_UNK data_020957f4;

s32 func_02019d40(void) {
    if (M2C_FIELD(&data_020957f4, u16 *, 2) != 0) {
        return 1;
    }
    return 0;
}
