#include "m2c.h"

extern M2C_UNK data_02078ac0;

s32 func_02048da8(void) {
    if (!(M2C_FIELD(&data_02078ac0, s32 *, 0x114) & 4)) {
        return 1;
    }
    return 0;
}
