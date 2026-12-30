#include "m2c.h"
#include "ov123_class_state.h"

s32 WifiSetupStream_Deserialize(s32, void *);
s16 WifiSetupStream_ReadU16(s32);
s32 WifiSetupStream_ReadU32(s32);

void WifiSetupOffer_Deserialize(WifiSetupOffer *self, s32 stream) {
    WifiSetupStream_Deserialize(stream, ((u8 *) self) + 4);
    self->id      = WifiSetupStream_ReadU16(stream);
    self->flag12  = WifiSetupStream_ReadU16(stream);
    self->value14 = WifiSetupStream_ReadU32(stream);
    WifiSetupStream_Deserialize(stream, ((u8 *) self) + 0x18);
    WifiSetupStream_Deserialize(stream, ((u8 *) self) + 0xE8);
}
