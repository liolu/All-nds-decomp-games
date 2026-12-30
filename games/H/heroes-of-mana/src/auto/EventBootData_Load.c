#include "m2c.h"

s32 DataStream_ReadObject(M2C_UNK);                   /* extern */
s32 DataStream_ReadS16(M2C_UNK);                   /* extern */
M2C_UNK SceneEventData_LoadTrigger();                      /* extern */

void EventBootData_Load(void *arg0, M2C_UNK arg1) {
    SceneEventData_LoadTrigger();
    M2C_FIELD(arg0, s32 *, 0x10) = DataStream_ReadObject(arg1);
    M2C_FIELD(arg0, s32 *, 0x14) = DataStream_ReadS16(arg1);
    M2C_FIELD(arg0, s32 *, 0x18) = DataStream_ReadS16(arg1);
    M2C_FIELD(arg0, s32 *, 0x1C) = DataStream_ReadS16(arg1);
    M2C_FIELD(arg0, s32 *, 0x20) = DataStream_ReadS16(arg1);
}
