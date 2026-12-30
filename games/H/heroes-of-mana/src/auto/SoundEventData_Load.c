#include "m2c.h"

s32 DataStream_ReadS16(M2C_UNK);                   /* extern */
M2C_UNK DataStream_Skip(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK SceneEventData_LoadTrigger();                      /* extern */

void SoundEventData_Load(void *arg0, M2C_UNK arg1) {
    SceneEventData_LoadTrigger();
    M2C_FIELD(arg0, s32 *, 0x10) = DataStream_ReadS16(arg1);
    M2C_FIELD(arg0, s32 *, 0x14) = DataStream_ReadS16(arg1);
    M2C_FIELD(arg0, s32 *, 0x18) = DataStream_ReadS16(arg1);
    DataStream_Skip(arg1, 2);
}
