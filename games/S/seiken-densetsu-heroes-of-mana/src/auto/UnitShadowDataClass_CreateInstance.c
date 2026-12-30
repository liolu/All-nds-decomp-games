#include "m2c.h"

void *MSL_OperatorNew(M2C_UNK);                       /* extern */
M2C_UNK SceneEventData_Construct();                      /* extern */
extern M2C_UNK data_ov004_020ca380;
extern M2C_UNK data_ov004_020ca3f8;

void *UnitShadowDataClass_CreateInstance(void) {
    void *temp_r0;

    temp_r0 = MSL_OperatorNew(0x20);
    if (temp_r0 != NULL) {
        SceneEventData_Construct();
        M2C_FIELD(temp_r0, M2C_UNK **, 0)    = &data_ov004_020ca3f8;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x10) = &data_ov004_020ca380;
    }
    return temp_r0;
}
