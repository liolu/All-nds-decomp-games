#include "m2c.h"
#include "ov123_class_state.h"

s32 WifiSetupMessages_GetSize(WifiSetupMessages *self) {
    return M2C_FIELD(self, s32 *, 0x41c);
}