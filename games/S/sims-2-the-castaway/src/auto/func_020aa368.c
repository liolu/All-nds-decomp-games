#include "m2c.h"

extern M2C_UNK data_020bdd24;

M2C_UNK *func_020aa368(void *arg0, M2C_UNK arg1) {
    M2C_UNK *(*temp_r2)(M2C_UNK, s32);

    temp_r2 = M2C_FIELD(arg0, M2C_UNK * (**) (M2C_UNK, s32), 0x6C);
    if (temp_r2 == NULL) {
        return &data_020bdd24;
    }
    return temp_r2(arg1, M2C_FIELD(arg0, s32 *, 0x70));
}
