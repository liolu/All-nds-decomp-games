#include "m2c.h"

extern M2C_UNK data_0212fde0;

s32 func_0200fe08(void) {
    if (M2C_FIELD(&data_0212fde0, s32 *, 0x114) != 0) {
        return 1;
    }
    return 0;
}
