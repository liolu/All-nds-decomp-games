#include "m2c.h"
#include "ov123_state.h"

s32 WifiSetupDwcError_Set(s32, s32);

void WifiSetupSsl_OnRecvError(s32 unused, s32 unused2, s32 errorCode) {
    s32 (*recvCallback)(s32, s32, s32, s32);

    sSsl->flags &= ~0x10;
    if (errorCode != 0) {
        WifiSetupDwcError_Set(6, -0x32);
    }
    recvCallback = M2C_FIELD(sSsl, s32(**)(s32, s32, s32, s32), 0x19F0);
    if (recvCallback == NULL) {
        return;
    }
    recvCallback(0, unused, unused2, sSsl->recvArg);
}
