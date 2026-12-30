#include "m2c.h"

M2C_UNK DataStream_ReadFx32(s32 *, M2C_UNK);        /* extern */
M2C_UNK SceneEventData_LoadTrigger();                      /* extern */

void CameraSettingEventData_Load(void *arg0, M2C_UNK arg1) {
    s32 sp8;
    s32 sp4;
    s32 sp0;

    SceneEventData_LoadTrigger();
    DataStream_ReadFx32(&sp8, arg1);
    M2C_FIELD(arg0, s32 *, 0x10) = sp8;
    DataStream_ReadFx32(&sp4, arg1);
    M2C_FIELD(arg0, s32 *, 0x14) = sp4;
    DataStream_ReadFx32(&sp0, arg1);
    M2C_FIELD(arg0, s32 *, 0x18) = sp0;
}
