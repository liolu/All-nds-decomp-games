#include "m2c.h"
#include "ov123_class_state.h"

u8 WifiSetupMessages_IsAvailable(WifiSetupMessages *self) {
    return self->available;
}
