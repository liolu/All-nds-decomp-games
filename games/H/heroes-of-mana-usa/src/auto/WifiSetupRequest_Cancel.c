#include "m2c.h"
#include "ov123_state.h"

s32 WifiSetupRequest_ClearRecvHandler();
s32 WifiSetupRequest_Abort(s32, s32);

void WifiSetupRequest_Cancel(void) {
    u32 curState;

    WifiSetupRequest_ClearRecvHandler();
    if (((u8 *) sServer) == NULL) {
        return;
    }
    curState = sServer->requestState;
    switch (curState) {
        default:
            break;
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
            WifiSetupRequest_Abort(0, 0);
            break;
    }
    sServer->requestState = 0U;
}
