#include "m2c.h"
#include "ov123_class_state.h"

s32 WifiSetupProfile_GetAccessCount(WifiSetupProfile *self) {
    return self->accessCount;
}
