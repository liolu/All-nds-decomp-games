#include "m2c.h"

M2C_UNK func_020640a8(); /* extern */
extern M2C_UNK data_020fd264;
extern M2C_UNK data_020fd334;
extern M2C_UNK data_020fd384;
extern M2C_UNK data_020fd38c;
extern M2C_UNK data_020fd390;
extern M2C_UNK data_020fd3d4;

M2C_UNK *func_0204b6ac(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x13C);
    if (temp_r4 == NULL) {
        func_020640a8(&data_020fd384, &data_020fd334, &data_020fd264, 0x192);
    }
    if (temp_r4 == NULL) {
        return &data_020fd38c;
    }
    if (M2C_FIELD(temp_r4, s32 *, 0xC) != 0) {
        return &data_020fd390;
    }
    return &data_020fd3d4;
}
