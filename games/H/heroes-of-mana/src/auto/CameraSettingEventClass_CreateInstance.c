#include "m2c.h"

M2C_UNK **MSL_OperatorNew(M2C_UNK);                   /* extern */
extern M2C_UNK data_ov004_020cedb8;

void CameraSettingEventClass_CreateInstance(void) {
    M2C_UNK **temp_r0;

    temp_r0 = MSL_OperatorNew(0x14);
    if (temp_r0 != NULL) {
        *temp_r0 = &data_ov004_020cedb8;
    }
}
