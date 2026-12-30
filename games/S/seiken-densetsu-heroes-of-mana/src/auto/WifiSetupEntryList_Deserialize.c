#include "m2c.h"
#include "ov123_class_state.h"

s32 WifiSetupStream_Deserialize(s32, void *);
s16 WifiSetupStream_ReadU16(s32);
s32 WifiSetupStream_Skip(s32, s32);

void WifiSetupEntryList_Deserialize(WifiSetupEntryList *self, s32 stream) {
    s32 i;
    void *entry;

    self->header = WifiSetupStream_ReadU16(stream);
    WifiSetupStream_Skip(stream, 2);
    entry = ((u8 *) self) + 8;
    i     = 0;
    do {
        WifiSetupStream_Deserialize(stream, entry);
        i += 1;
        entry += 0x28;
    } while (i < 5);
}
