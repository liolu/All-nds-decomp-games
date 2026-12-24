#include "m2c.h"

extern M2C_UNK data_020f079c;

s32 func_020477e4(void) {
    if ((M2C_FIELD(&data_020f079c, void **, 4) != NULL) &&
        (M2C_FIELD(M2C_FIELD(&data_020f079c, void **, 4), s8 *, 0xD) == 2)) {
        return 1;
    }
    return 0;
}
