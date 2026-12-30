#include "m2c.h"

s32 WifiSetupStream_Deserialize(s32, void *);
s32 WifiSetupStream_ReadU32(s32);

void WifiSetupRecord_Deserialize(void *record, s32 stream) {
    M2C_FIELD(record, s32 *, 8)    = WifiSetupStream_ReadU32(stream);
    M2C_FIELD(record, s32 *, 0xC)  = WifiSetupStream_ReadU32(stream);
    M2C_FIELD(record, s32 *, 0x10) = WifiSetupStream_ReadU32(stream);
    M2C_FIELD(record, s32 *, 0x14) = WifiSetupStream_ReadU32(stream);
    M2C_FIELD(record, s32 *, 0x18) = WifiSetupStream_ReadU32(stream);
    M2C_FIELD(record, s32 *, 0x1C) = WifiSetupStream_ReadU32(stream);
    M2C_FIELD(record, s32 *, 0x20) = WifiSetupStream_ReadU32(stream);
    M2C_FIELD(record, s32 *, 0x24) = WifiSetupStream_ReadU32(stream);
    M2C_FIELD(record, s32 *, 0x28) = WifiSetupStream_ReadU32(stream);
    M2C_FIELD(record, s32 *, 0x2C) = WifiSetupStream_ReadU32(stream);
    WifiSetupStream_Deserialize(stream, record + 0x34);
    WifiSetupStream_Deserialize(stream, record + 0x4C);
}
