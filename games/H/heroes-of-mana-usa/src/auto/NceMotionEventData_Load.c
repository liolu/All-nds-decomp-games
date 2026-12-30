#include "m2c.h"

s32 DataStream_ReadObject(M2C_UNK);                   /* extern */
M2C_UNK DataStream_LoadInto(M2C_UNK, void *);       /* extern */
s8 DataStream_ReadBool(M2C_UNK);                    /* extern */
s32 DataStream_ReadS16(M2C_UNK);                   /* extern */
M2C_UNK DataStream_Skip(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK SceneEventData_LoadTrigger();                      /* extern */

void NceMotionEventData_Load(void *arg0, M2C_UNK arg1) {
    SceneEventData_LoadTrigger();
    DataStream_LoadInto(arg1, arg0 + 0x10);
    M2C_FIELD(arg0, s32 *, 0x1C) = DataStream_ReadObject(arg1);
    M2C_FIELD(arg0, s8 *, 0x20)  = DataStream_ReadBool(arg1);
    DataStream_Skip(arg1, 3);
    M2C_FIELD(arg0, s32 *, 0x24) = DataStream_ReadS16(arg1);
    M2C_FIELD(arg0, s32 *, 0x28) = DataStream_ReadS16(arg1);
    M2C_FIELD(arg0, s32 *, 0x2C) = DataStream_ReadS16(arg1);
    DataStream_Skip(arg1, 2);
    M2C_FIELD(arg0, s32 *, 0x30) = DataStream_ReadObject(arg1);
    DataStream_LoadInto(arg1, arg0 + 0x34);
    M2C_FIELD(arg0, s8 *, 0x90) = DataStream_ReadBool(arg1);
    M2C_FIELD(arg0, s8 *, 0x91) = DataStream_ReadBool(arg1);
    M2C_FIELD(arg0, s8 *, 0x92) = DataStream_ReadBool(arg1);
    DataStream_Skip(arg1, 1);
    DataStream_LoadInto(arg1, arg0 + 0x94);
    DataStream_LoadInto(arg1, arg0 + 0xA8);
}
