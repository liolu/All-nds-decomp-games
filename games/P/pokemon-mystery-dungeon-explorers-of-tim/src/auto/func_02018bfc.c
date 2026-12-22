#include "m2c.h"

extern M2C_UNK data_0229f7a0;

void func_02018bfc(void) {
    if (M2C_FIELD(&data_0229f7a0, s32 *, 8) != 0) {
        *M2C_FIELD(&data_0229f7a0, s32 **, 0) = M2C_FIELD(&data_0229f7a0, s32 *, 4);
    }
}
