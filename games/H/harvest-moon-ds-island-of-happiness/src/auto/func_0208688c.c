#include "m2c.h"

extern M2C_UNK data_0216b834;

s32 func_0208688c(void) {
    if (M2C_FIELD(&data_0216b834, u8 *, 4) == 6) {
        return 1;
    }
    return 0;
}
