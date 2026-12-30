#include "m2c.h"

s32 WifiSetupStream_Serialize(s32, void *);
s32 WifiSetupStream_WriteU32(s32, s32);

void WifiSetupRecord_Serialize(void *record, s32 stream) {
    WifiSetupStream_WriteU32(stream, M2C_FIELD(record, s32 *, 8));
    WifiSetupStream_WriteU32(stream, M2C_FIELD(record, s32 *, 0xC));
    WifiSetupStream_WriteU32(stream, M2C_FIELD(record, s32 *, 0x10));
    WifiSetupStream_WriteU32(stream, M2C_FIELD(record, s32 *, 0x14));
    WifiSetupStream_WriteU32(stream, M2C_FIELD(record, s32 *, 0x18));
    WifiSetupStream_WriteU32(stream, M2C_FIELD(record, s32 *, 0x1C));
    WifiSetupStream_WriteU32(stream, M2C_FIELD(record, s32 *, 0x20));
    WifiSetupStream_WriteU32(stream, M2C_FIELD(record, s32 *, 0x24));
    WifiSetupStream_WriteU32(stream, M2C_FIELD(record, s32 *, 0x28));
    WifiSetupStream_WriteU32(stream, M2C_FIELD(record, s32 *, 0x2C));
    WifiSetupStream_Serialize(stream, record + 0x30);
    WifiSetupStream_Serialize(stream, record + 0x48);
}
