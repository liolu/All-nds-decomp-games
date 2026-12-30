#include "m2c.h"

s32 DataStream_ReadObject(M2C_UNK);                   /* extern */
M2C_UNK DataStream_LoadInto(M2C_UNK, s32);          /* extern */
s32 DataStream_ReadS16(M2C_UNK);                   /* extern */
M2C_UNK DataStream_Skip(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK SceneEventData_LoadTrigger();                      /* extern */

void UnitColorData_Load(void *arg0, M2C_UNK arg1) {
    SceneEventData_LoadTrigger();
    DataStream_LoadInto(arg1, arg0 + 0x10);
    M2C_FIELD(arg0, s32 *, 0x1C) = DataStream_ReadObject(arg1);
    M2C_FIELD(arg0, s32 *, 0x20) = DataStream_ReadS16(arg1);
    DataStream_Skip(arg1, 2);
}
