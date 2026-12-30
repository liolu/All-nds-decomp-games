#include "m2c.h"

M2C_UNK **MSL_OperatorNew(M2C_UNK);                   /* extern */
M2C_UNK SceneEventData_Construct();                      /* extern */
extern M2C_UNK data_ov004_020cee78;

M2C_UNK **CameraResetEventDataClass_CreateInstance(void) {
    M2C_UNK **temp_r0;

    temp_r0 = MSL_OperatorNew(0x10);
    if (temp_r0 != NULL) {
        SceneEventData_Construct();
        *temp_r0 = &data_ov004_020cee78;
    }
    return temp_r0;
}
