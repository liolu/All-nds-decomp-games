#include "m2c.h"

M2C_UNK **MSL_OperatorNew(M2C_UNK);                   /* extern */
M2C_UNK SceneEventData_Construct();                      /* extern */
extern M2C_UNK data_ov004_020cecd0;

M2C_UNK **CameraMotionEventDataClass_CreateInstance(void) {
    M2C_UNK **temp_r0;

    temp_r0 = MSL_OperatorNew(0x14);
    if (temp_r0 != NULL) {
        SceneEventData_Construct();
        *temp_r0 = &data_ov004_020cecd0;
    }
    return temp_r0;
}
