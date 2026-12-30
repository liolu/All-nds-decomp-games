#include "m2c.h"
#include "ov123_state.h"

void WifiSetupSession_SetRecvHandler(s32 handlerIndex, s32 handler) {
    if (sSession.work != 0) {
        M2C_FIELD((((s32) sSession.work) + (handlerIndex * 4)), s32 *, 0xD24) = handler;
    }
}
