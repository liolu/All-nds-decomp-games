#include "m2c.h"

s32 DataStream_ReadObject(M2C_UNK);                   /* extern */
s8 DataStream_ReadBool(M2C_UNK);                    /* extern */
s32 DataStream_ReadS16(M2C_UNK);                   /* extern */
M2C_UNK DataStream_Skip(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK SceneEventData_LoadTrigger();                      /* extern */

void CameraFCurveEventData_Load(void *arg0, M2C_UNK arg1) {
    SceneEventData_LoadTrigger();
    M2C_FIELD(arg0, s32 *, 0x10) = DataStream_ReadS16(arg1);
    DataStream_Skip(arg1, 2);
    M2C_FIELD(arg0, s32 *, 0x14) = DataStream_ReadObject(arg1);
    M2C_FIELD(arg0, s8 *, 0x18)  = DataStream_ReadBool(arg1);
    DataStream_Skip(arg1, 3);
    M2C_FIELD(arg0, s32 *, 0x1C) = DataStream_ReadObject(arg1);
    M2C_FIELD(arg0, s8 *, 0x20)  = DataStream_ReadBool(arg1);
    DataStream_Skip(arg1, 3);
    M2C_FIELD(arg0, s32 *, 0x24) = DataStream_ReadObject(arg1);
    M2C_FIELD(arg0, s8 *, 0x28)  = DataStream_ReadBool(arg1);
    DataStream_Skip(arg1, 3);
}
