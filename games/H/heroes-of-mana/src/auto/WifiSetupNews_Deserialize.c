#include "m2c.h"
#include "ov123_class_state.h"

s32 WifiSetupStream_ReadU32(s32);

void WifiSetupNews_Deserialize(WifiSetupNews *self, s32 stream) {
    self->value = WifiSetupStream_ReadU32(stream);
}
