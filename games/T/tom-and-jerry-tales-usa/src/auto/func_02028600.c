#include "m2c.h"

extern M2C_UNK data_02087e10;

void func_02028600(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0) == 2) {
        M2C_FIELD(&data_02087e10, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 4);
    }
}
