#include "m2c.h"
#include "ov123_class_state.h"

s16 WifiSetupStream_ReadU16(s32);
s32 WifiSetupStream_Skip(s32, s32);

void WifiSetupCondition_Deserialize(WifiSetupCondition *self, s32 stream) {
    M2C_FIELD(self, s16 *, 4) = WifiSetupStream_ReadU16(stream);
    self->unk_6               = WifiSetupStream_ReadU16(stream);
    self->unk_8               = WifiSetupStream_ReadU16(stream);
    WifiSetupStream_Skip(stream, 2);
}
