#include "m2c.h"

M2C_UNK **MSL_OperatorNew(M2C_UNK);                   /* extern */
extern M2C_UNK data_ov004_020cefe0;

void CameraColorEventClass_CreateInstance(void) {
    M2C_UNK **temp_r0;

    temp_r0 = MSL_OperatorNew(0x24);
    if (temp_r0 != NULL) {
        *temp_r0 = &data_ov004_020cefe0;
    }
}
