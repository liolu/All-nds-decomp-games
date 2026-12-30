#include "m2c.h"

s32 OS_IsThreadTerminated(s32 *);
s32 WifiSetupSsl_CloseSocket();
s32 WifiSetupSsl_WakeThread(s32 *);
extern s32 *sSsl;

void WifiSetupSsl_Abort(void) {
    if (sSsl == NULL) {
        return;
    }
    *sSsl |= 0x100;
    *sSsl &= ~8;
    WifiSetupSsl_WakeThread(sSsl + 584);
    if (OS_IsThreadTerminated(sSsl + 536) == 0) {
        return;
    }
    WifiSetupSsl_CloseSocket();
}
