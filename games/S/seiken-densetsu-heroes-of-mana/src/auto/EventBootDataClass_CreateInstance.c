#include "m2c.h"

void *MSL_OperatorNew(M2C_UNK);                       /* extern */
M2C_UNK SceneEventData_Construct();                      /* extern */
extern M2C_UNK data_ov004_020ca6e0;

void *EventBootDataClass_CreateInstance(void) {
    void *temp_r0;

    temp_r0 = MSL_OperatorNew(0x24);
    if (temp_r0 != NULL) {
        SceneEventData_Construct();
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_ov004_020ca6e0;
        M2C_FIELD(temp_r0, s32 *, 0x14)   = 0;
        M2C_FIELD(temp_r0, s32 *, 0x18)   = 0;
        M2C_FIELD(temp_r0, s32 *, 0x1C)   = 0;
        M2C_FIELD(temp_r0, s32 *, 0x20)   = 0;
    }
    return temp_r0;
}
