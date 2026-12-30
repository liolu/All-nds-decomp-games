#include "m2c.h"
#include "ov123_state.h"

u32 DWC_SVLProcess();
s32 WifiSetupDwcError_Set(s32, s32);
s32 WifiSetupSession_RequestToken();
s32 WifiSetupSession_HasToken();

void WifiSetupSession_ProcessToken(void) {
    u32 tokenState;

    M2C_FIELD(((void *) sSession.work), u32 *, 4) = DWC_SVLProcess();
    tokenState                                    = M2C_FIELD(((void *) sSession.work), u32 *, 4);
    switch (tokenState) {
        case 3:
            if (M2C_FIELD(((void *) sSession.work), s32 *, 8) != 0) {
                if (WifiSetupSession_HasToken() != 0) {
                    return;
                }
                WifiSetupSession_RequestToken();
                return;
            }
            WifiSetupDwcError_Set(6, -0x14);
            return;
        case 0:
        case 1:
        case 2:
        case 4:
        case 5:
            return;
        default:
            return;
    }
}
