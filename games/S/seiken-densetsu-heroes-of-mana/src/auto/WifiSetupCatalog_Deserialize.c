#include "m2c.h"
#include "ov123_class_state.h"

s32 WifiSetupStream_Deserialize(s32, s32);
s16 WifiSetupStream_ReadU16(s32);
s32 WifiSetupStream_Skip(s32, s32);

void WifiSetupCatalog_Deserialize(WifiSetupCatalog *self, s32 stream) {
    s32 i;
    s32 j;
    s32 offerA;
    s32 offerB;

    offerA = ((u8 *) self) + 4;
    i      = 0;
    do {
        WifiSetupStream_Deserialize(stream, offerA);
        i += 1;
        offerA += 0x1B8;
    } while (i < 5);
    offerB = ((u8 *) self) + 0x89C;
    j      = 0;
    do {
        WifiSetupStream_Deserialize(stream, offerB);
        j += 1;
        offerB += 0x1B8;
    } while (j < 5);
    WifiSetupStream_Deserialize(stream, ((u8 *) self) + 0x1134);
    M2C_FIELD(self, s16 *, 0x1b38) = WifiSetupStream_ReadU16(stream);
    WifiSetupStream_Skip(stream, 2);
}