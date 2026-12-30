#include "m2c.h"
#include "ov123_state.h"

s32 WifiSetupSession_GetToken(void) {
    return ((s32) sSession.work) + 0x4D;
}
