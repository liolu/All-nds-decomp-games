#include "m2c.h"

extern M2C_UNK data_02140f70;

void func_02077480(void) {
    if (M2C_FIELD(&data_02140f70, s32 *, 0xC) == 0) {
        M2C_FIELD(&data_02140f70, s32 *, 0xC) = 1;
    }
}
