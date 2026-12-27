#include "m2c.h"

extern M2C_UNK data_0227e4b4;

s32 func_020f6acc(void) {
    if ((M2C_FIELD(&data_0227e4b4, void **, 4) != NULL) && (M2C_FIELD(M2C_FIELD(&data_0227e4b4, void **, 4), u16 *, 4) == 6)) {
        return 1;
    }
    return 0;
}
