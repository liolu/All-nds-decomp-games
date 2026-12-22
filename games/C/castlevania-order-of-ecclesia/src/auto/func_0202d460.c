#include "m2c.h"

extern M2C_UNK data_020d88c4;
extern M2C_UNK data_0211f108;

void func_0202d460(void) {
    if (M2C_FIELD(&data_020d88c4, s32 *, 4) != 1) {
        return;
    }
    M2C_FIELD(&data_0211f108, s32 *, 4) = (s32) (M2C_FIELD(&data_0211f108, s32 *, 4) | 2);
}
