#include "m2c.h"

void *MSL_OperatorNew(M2C_UNK);                       /* extern */
M2C_UNK SceneEventData_Construct();                      /* extern */
extern M2C_UNK data_ov004_020cf04c;
extern M2C_UNK data_ov004_020cf2e8;

void *UnitColorDataClass_CreateInstance(void) {
    void *temp_r0;

    temp_r0 = MSL_OperatorNew(0x24);
    if (temp_r0 != NULL) {
        SceneEventData_Construct();
        M2C_FIELD(temp_r0, M2C_UNK **, 0)    = &data_ov004_020cf2e8;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x10) = &data_ov004_020cf04c;
    }
    return temp_r0;
}
