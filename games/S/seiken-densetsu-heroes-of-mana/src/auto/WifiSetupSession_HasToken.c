#include "m2c.h"
#include "ov123_state.h"

s32 STD_GetStringLength(s32);

s32 WifiSetupSession_HasToken(void) {
    if (STD_GetStringLength(((s32) sSession.work) + 0x4D) > 0) {
        return 1;
    }
    return 0;
}
