#include "m2c.h"

extern M2C_UNK data_020a8040;

s32 func_02015c60(void) {
    if (!(M2C_FIELD(&data_020a8040, s32 *, 0x114) & 4)) {
        return 1;
    }
    return 0;
}
