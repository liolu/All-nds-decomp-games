#include "m2c.h"

s32 DataStream_ReadObject(M2C_UNK);                   /* extern */
M2C_UNK SceneEventData_LoadTrigger();                      /* extern */

void CameraMotionEventData_Load(void *arg0, M2C_UNK arg1) {
    SceneEventData_LoadTrigger();
    M2C_FIELD(arg0, s32 *, 0x10) = DataStream_ReadObject(arg1);
}
