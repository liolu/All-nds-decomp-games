#include "m2c.h"

s32 WifiSetupStream_Deserialize(s32, void *);
s16 WifiSetupStream_ReadU16(s32);
s32 WifiSetupStream_ReadU32(s32);
void *WifiSetupStream_TakeBytes(s32, s32);
s32 WifiSetupStream_Skip(s32, s32);

void WifiSetupRankEntry_Deserialize(void *entry, s32 stream) {
    void *bytes;

    M2C_FIELD(entry, s16 *, 8) = WifiSetupStream_ReadU16(stream);
    WifiSetupStream_Skip(stream, 2);
    M2C_FIELD(entry, s32 *, 0xC)  = WifiSetupStream_ReadU32(stream);
    M2C_FIELD(entry, s32 *, 0x10) = WifiSetupStream_ReadU32(stream);
    bytes                         = WifiSetupStream_TakeBytes(stream, 8);
    M2C_FIELD(entry, u16 *, 0x14) = (u16) M2C_FIELD(bytes, u16 *, 0);
    M2C_FIELD(entry, u8 *, 0x16)  = (u8) M2C_FIELD(bytes, u8 *, 2);
    M2C_FIELD(entry, u8 *, 0x17)  = (u8) M2C_FIELD(bytes, u8 *, 3);
    M2C_FIELD(entry, u16 *, 0x18) = (u16) M2C_FIELD(bytes, u16 *, 4);
    M2C_FIELD(entry, u8 *, 0x1A)  = (u8) M2C_FIELD(bytes, u8 *, 6);
    M2C_FIELD(entry, u8 *, 0x1B)  = (u8) M2C_FIELD(bytes, u8 *, 7);
    WifiSetupStream_Deserialize(stream, entry + 0x20);
    WifiSetupStream_Deserialize(stream, entry + 0x38);
}
