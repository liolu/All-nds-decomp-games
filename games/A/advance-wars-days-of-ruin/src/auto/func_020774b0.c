#include "m2c.h"

extern M2C_UNK data_02140f70;

void func_020774b0(void) {
    if ((s32) M2C_FIELD(&data_02140f70, s32 *, 0xC) < 8) {
        M2C_FIELD(&data_02140f70, s32 *, 0xC) = (s32) (M2C_FIELD(&data_02140f70, s32 *, 0xC) + 1);
    }
}
