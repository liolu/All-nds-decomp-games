#include "m2c.h"

extern M2C_UNK data_020eb680;

s32 func_020243e8(void) {
    if (!(M2C_FIELD(&data_020eb680, s32 *, 0x114) & 4)) {
        return 1;
    }
    return 0;
}
