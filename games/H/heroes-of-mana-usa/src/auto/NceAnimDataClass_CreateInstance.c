#include "m2c.h"

void *MSL_OperatorNew(M2C_UNK);                       /* extern */
extern M2C_UNK data_ov004_020ce3fc;
extern M2C_UNK data_ov004_020ce438;

void NceAnimDataClass_CreateInstance(void) {
    void *temp_r0;

    temp_r0 = MSL_OperatorNew(0x1C);
    if (temp_r0 == NULL) {
        return;
    }
    M2C_FIELD(temp_r0, M2C_UNK **, 0)    = &data_ov004_020ce438;
    M2C_FIELD(temp_r0, M2C_UNK **, 4)    = &data_ov004_020ce3fc;
    M2C_FIELD(temp_r0, s32 *, 8)         = 0;
    M2C_FIELD(temp_r0, s32 *, 0xC)       = 0;
    M2C_FIELD(temp_r0, M2C_UNK **, 0x10) = &data_ov004_020ce3fc;
    M2C_FIELD(temp_r0, s32 *, 0x14)      = 0;
    M2C_FIELD(temp_r0, s32 *, 0x18)      = 0;
}
