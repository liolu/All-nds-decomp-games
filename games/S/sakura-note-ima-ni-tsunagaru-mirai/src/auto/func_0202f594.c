#include "m2c.h"

extern M2C_UNK data_021b1900;

s32 func_0202f594(void) {
    if (M2C_FIELD(&data_021b1900, void **, 0x28) == NULL) {
        return 0;
    }
    if (M2C_FIELD(M2C_FIELD(&data_021b1900, void **, 0x28), s32 *, 0x64) == 0) {
        return 1;
    }
    return 0;
}
