#include "m2c.h"

void *MSL_OperatorNew(M2C_UNK);                       /* extern */
extern M2C_UNK data_ov004_020cdb98;

void SinFCurveDataClass_CreateInstance(void) {
    void *temp_r0;

    temp_r0 = MSL_OperatorNew(0x14);
    if (temp_r0 == NULL) {
        return;
    }
    M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_ov004_020cdb98;
    M2C_FIELD(temp_r0, s32 *, 0xC)    = 0;
    M2C_FIELD(temp_r0, s32 *, 0x10)   = 0;
}
