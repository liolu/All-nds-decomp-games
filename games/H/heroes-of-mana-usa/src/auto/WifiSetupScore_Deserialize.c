#include "m2c.h"

s16 WifiSetupStream_ReadU16(s32);
s32 WifiSetupStream_ReadU32(s32);
s32 WifiSetupStream_Skip(s32, s32);

void WifiSetupScore_Deserialize(void *score, s32 stream) {
    M2C_FIELD(score, s16 *, 8) = WifiSetupStream_ReadU16(stream);
    WifiSetupStream_Skip(stream, 2);
    M2C_FIELD(score, s32 *, 0xC)  = WifiSetupStream_ReadU32(stream);
    M2C_FIELD(score, s32 *, 0x10) = WifiSetupStream_ReadU32(stream);
    M2C_FIELD(score, s16 *, 0x14) = WifiSetupStream_ReadU16(stream);
    WifiSetupStream_Skip(stream, 2);
}
