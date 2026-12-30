#include "m2c.h"
#include "ov123_state.h"

s32 WifiSetup_DwcFree(s32, s32, s32);
s32 WifiSetupSsl_End();

void WifiSetupSession_Destroy(void) {
    WifiSetupSsl_End();
    if (sSession.work == 0) {
        return;
    }
    WifiSetup_DwcFree(0, sSession.work, 0x2CF4);
    sSession.work = 0;
}
