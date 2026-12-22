#include "m2c.h"

extern M2C_UNK data_0213d1cc;

void func_020375fc(void) {
    if (M2C_FIELD(&data_0213d1cc, s32 *, 0) != 9) {
        M2C_FIELD(&data_0213d1cc, s32 *, 0) = 0;
        M2C_FIELD(&data_0213d1cc, s32 *, 4) = 0;
    }
}
