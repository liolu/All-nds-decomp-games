#include "m2c.h"

M2C_UNK SceneEventData_Construct();                      /* extern */
extern M2C_UNK data_ov004_020cede0;

void *CameraSettingData_ConstructLocal(void *arg0) {
    SceneEventData_Construct();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov004_020cede0;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    return arg0;
}
