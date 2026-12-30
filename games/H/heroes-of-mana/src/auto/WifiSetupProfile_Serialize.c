#include "m2c.h"

s32 WifiSetupStream_Serialize(s32, void *);
s32 WifiSetupStream_WriteU32(s32, s32);
s32 WifiSetupStream_WriteBytes(s32, void *, s32);

void WifiSetupProfile_Serialize(void *profile, s32 stream) {
    s32 i;
    s32 j;
    s32 k;
    void *rankEntry;
    void *recordA;
    void *recordB;

    WifiSetupStream_WriteBytes(stream, profile + 8, 0x18);
    WifiSetupStream_WriteU32(stream, M2C_FIELD(profile, s32 *, 0x20));
    WifiSetupStream_WriteU32(stream, M2C_FIELD(profile, s32 *, 0x24));
    WifiSetupStream_WriteU32(stream, M2C_FIELD(profile, s32 *, 0x28));
    WifiSetupStream_WriteBytes(stream, profile + 0x2C, 8);
    WifiSetupStream_WriteBytes(stream, profile + 0x34, 8);
    WifiSetupStream_WriteU32(stream, M2C_FIELD(profile, s32 *, 0x3C));
    i         = 0;
    rankEntry = profile + 0x40;
    do {
        WifiSetupStream_Serialize(stream, rankEntry);
        i += 1;
        rankEntry += 0x4C;
    } while (i < 5);
    recordA = profile + 0x1BC;
    j       = 0;
    do {
        WifiSetupStream_Serialize(stream, recordA);
        j += 1;
        recordA += 0x60;
    } while (j < 5);
    recordB = profile + 0x39C;
    k       = 0;
    do {
        WifiSetupStream_Serialize(stream, recordB);
        k += 1;
        recordB += 0x60;
    } while (k < 5);
}
