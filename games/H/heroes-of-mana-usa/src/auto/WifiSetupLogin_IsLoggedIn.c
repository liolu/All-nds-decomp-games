#include "m2c.h"
#include "ov123_class_state.h"

s32 WifiSetupLogin_IsLoggedIn(WifiSetupLogin *self) {
    if ((M2C_FIELD(self, u8 *, 0xEB0) != 0) && (self->unk_EB4 == 0)) {
        return 1;
    }
    return 0;
}
