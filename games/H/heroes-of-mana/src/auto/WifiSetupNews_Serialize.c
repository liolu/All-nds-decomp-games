#include "m2c.h"
#include "ov123_class_state.h"

s32 WifiSetupStream_WriteU32(s32, s32);

void WifiSetupNews_Serialize(WifiSetupNews *self, s32 stream) {
    WifiSetupStream_WriteU32(stream, self->value);
}
