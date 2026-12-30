#include "m2c.h"

s32 DataStream_ReadObject(M2C_UNK);                   /* extern */
s32 DataStream_ReadS16(M2C_UNK);                   /* extern */
M2C_UNK DataStream_Skip(M2C_UNK, M2C_UNK);      /* extern */

void SceneEventData_LoadTrigger(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, s32 *, 4) = DataStream_ReadS16(arg1);
    DataStream_Skip(arg1, 2);
    M2C_FIELD(arg0, s32 *, 8)   = DataStream_ReadObject(arg1);
    M2C_FIELD(arg0, s32 *, 0xC) = DataStream_ReadS16(arg1);
    DataStream_Skip(arg1, 2);
}
