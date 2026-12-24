#include "m2c.h"

extern M2C_UNK data_020f0fdc;

s32 func_0208ace8(void) {
    if (M2C_FIELD(&data_020f0fdc, s32 *, 0) == 2) {
        return M2C_FIELD(&data_020f0fdc, s32 *, 4) + 2;
    }
    return -1;
}
