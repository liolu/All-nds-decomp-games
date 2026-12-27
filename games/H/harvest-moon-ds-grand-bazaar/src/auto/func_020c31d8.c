#include "m2c.h"

extern M2C_UNK data_02279c40;

s32 func_020c31d8(void) {
    if (M2C_FIELD(M2C_FIELD(&data_02279c40, void **, 8), u8 *, 0x50D) == 1) {
        return 1;
    }
    return 0;
}
