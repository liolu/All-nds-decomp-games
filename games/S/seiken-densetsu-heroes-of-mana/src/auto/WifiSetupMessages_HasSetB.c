#include "m2c.h"
#include "ov123_class_state.h"

s32 WifiSetupMessages_HasSetB(WifiSetupMessages *self) {
    if (M2C_FIELD(self, s32 *, 0x210) == 1) {
        return 1;
    }
    return 0;
}