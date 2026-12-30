#include "m2c.h"
#include "ov123_class_state.h"

s32 WifiSetupMessages_HasSetB(WifiSetupMessages *self) {
    if (self->setB == 1) {
        return 1;
    }
    return 0;
}
