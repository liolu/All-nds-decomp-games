#include "m2c.h"
#include "ov123_state.h"

s32 WifiSetupPlatform_Get(void) {
    return sPlatform.instance;
}
