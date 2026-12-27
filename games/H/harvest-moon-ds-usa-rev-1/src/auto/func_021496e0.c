#include "m2c.h"

extern M2C_UNK data_022cbdc0;

s32 func_021496e0(void) {
    if (M2C_FIELD(&data_022cbdc0, s32 *, 0x114) != 0) {
        return 1;
    }
    return 0;
}
