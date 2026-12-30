#include "m2c.h"
#include "ov123_state.h"

void WifiSetupSsl_SetRecvCallback(s32 callback, s32 callbackArg) {
    if (((u8 *) sSsl) == NULL) {
        return;
    }
    sSsl->recvCallback = callback;
    sSsl->recvArg      = callbackArg;
}
