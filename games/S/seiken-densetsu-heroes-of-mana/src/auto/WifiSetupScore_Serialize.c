#include "m2c.h"

s32 WifiSetupStream_WriteU16(s32, s16);
s32 WifiSetupStream_WriteU32(s32, s32);
s32 WifiSetupStream_WritePadding(s32, s32);

void WifiSetupScore_Serialize(void *score, s32 stream) {
    WifiSetupStream_WriteU16(stream, M2C_FIELD(score, s16 *, 8));
    WifiSetupStream_WritePadding(stream, 2);
    WifiSetupStream_WriteU32(stream, M2C_FIELD(score, s32 *, 0xC));
    WifiSetupStream_WriteU32(stream, M2C_FIELD(score, s32 *, 0x10));
    WifiSetupStream_WriteU16(stream, M2C_FIELD(score, s16 *, 0x14));
    WifiSetupStream_WritePadding(stream, 2);
}
