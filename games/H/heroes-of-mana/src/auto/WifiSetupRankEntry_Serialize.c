#include "m2c.h"

s32 WifiSetupStream_Serialize(s32, void *);
s32 WifiSetupStream_WriteU16(s32, s16);
s32 WifiSetupStream_WriteU32(s32, s32);
s32 WifiSetupStream_WriteBytes(s32, void *, s32);
s32 WifiSetupStream_WritePadding(s32, s32);

void WifiSetupRankEntry_Serialize(void *entry, s32 stream) {
    WifiSetupStream_WriteU16(stream, M2C_FIELD(entry, s16 *, 8));
    WifiSetupStream_WritePadding(stream, 2);
    WifiSetupStream_WriteU32(stream, M2C_FIELD(entry, s32 *, 0xC));
    WifiSetupStream_WriteU32(stream, M2C_FIELD(entry, s32 *, 0x10));
    WifiSetupStream_WriteBytes(stream, entry + 0x14, 8);
    WifiSetupStream_Serialize(stream, entry + 0x1C);
    WifiSetupStream_Serialize(stream, entry + 0x34);
}
