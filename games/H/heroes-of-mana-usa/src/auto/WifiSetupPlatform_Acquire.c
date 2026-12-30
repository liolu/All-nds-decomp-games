#include "m2c.h"
#include "ov123_state.h"

s32 MSL_OperatorNew(s32);
s32 WifiSetupPlatform_Ctor();

s32 WifiSetupPlatform_Acquire(void) {
    s32 refCount2;
    s32 platform;

    refCount2          = sPlatform.refCount;
    sPlatform.refCount = refCount2 + 1;
    if (refCount2 == 0) {
        platform = MSL_OperatorNew(0x720);
        if (platform != 0) {
            platform = WifiSetupPlatform_Ctor();
        }
        sPlatform.instance = platform;
    }
    return sPlatform.instance;
}
