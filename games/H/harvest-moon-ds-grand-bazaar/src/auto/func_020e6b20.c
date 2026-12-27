#include "m2c.h"

extern M2C_UNK data_0227e330;

s32 func_020e6b20(void) {
    if (M2C_FIELD(&data_0227e330, void **, 4) == NULL) {
        return 1;
    }
    if (M2C_FIELD(M2C_FIELD(&data_0227e330, void **, 4), u8 *, 0x18) == 0) {
        return 1;
    }
    return 0;
}
