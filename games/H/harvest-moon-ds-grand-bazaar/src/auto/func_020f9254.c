#include "m2c.h"

extern M2C_UNK data_0227e65c;

s32 func_020f9254(void) {
    if ((M2C_FIELD(&data_0227e65c, void **, 4) != NULL) && (M2C_FIELD(M2C_FIELD(&data_0227e65c, void **, 4), s32 *, 4) == 5)) {
        return 1;
    }
    return 0;
}
