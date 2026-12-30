#include "m2c.h"
#include "ov123_state.h"

s32 WifiSetupSession_IsSendBusy(void) {
    if (M2C_FIELD(((void *) sSession.work), s32 *, 0xBD4) != 0) {
        return 1;
    }
    return 0;
}
