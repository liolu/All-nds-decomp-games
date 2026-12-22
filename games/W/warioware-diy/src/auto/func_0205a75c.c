#include "m2c.h"

extern M2C_UNK data_020c4500;
extern M2C_UNK data_020c4504;
extern M2C_UNK data_020c4518;
extern M2C_UNK data_020c455c;
extern M2C_UNK data_020c4568;

M2C_UNK *func_0205a75c(void *arg0) {
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 0x160);
    if (temp_r1 == NULL) {
        return &data_020c4500;
    }
    if (M2C_FIELD(temp_r1, s32 *, 0x14) != 0) {
        return &data_020c4504;
    }
    if (M2C_FIELD(temp_r1, s32 *, 0xC) != 0) {
        return &data_020c4518;
    }
    if (M2C_FIELD(temp_r1, s32 *, 0x10) != 0) {
        return &data_020c455c;
    }
    return &data_020c4568;
}
