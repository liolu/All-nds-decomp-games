#include "m2c.h"
#include "ov123_class_state.h"

s32 WifiSetupNews_HasValue(WifiSetupNews *self) {
    if (self->value != 0) {
        return 1;
    }
    return 0;
}
