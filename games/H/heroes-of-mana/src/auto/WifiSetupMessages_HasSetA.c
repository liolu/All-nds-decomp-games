#include "m2c.h"
#include "ov123_class_state.h"

s32 WifiSetupMessages_HasSetA(WifiSetupMessages *self) {
    if (self->setA == 1) {
        return 1;
    }
    return 0;
}
