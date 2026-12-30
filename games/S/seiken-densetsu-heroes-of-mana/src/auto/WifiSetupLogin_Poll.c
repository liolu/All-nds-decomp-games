#include "m2c.h"
#include "ov123_class_state.h"

s32 WifiSetupLogin_Poll(WifiSetupLogin *self) {
    s32 status;

    if (M2C_FIELD(self, u8 *, 0xEB0) != 0) {
        if (self->unk_EB4 == 0) {
            status = 1;
        } else {
            status = 3;
        }
        return status;
    }
    return 0;
}
