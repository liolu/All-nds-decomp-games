#include "m2c.h"

s32 OS_IsThreadTerminated(s32 *);                           /* extern */
M2C_UNK WifiSetupSsl_CloseSocket();                      /* extern */
M2C_UNK WifiSetupSsl_WakeThread(s32 *);                 /* extern */
extern s32 *data_ov123_020dfc60;

void WifiSetupSsl_Abort(void) {
    if (data_ov123_020dfc60 == NULL) {
        return;
    }
    *data_ov123_020dfc60 |= 0x100;
    *data_ov123_020dfc60 &= ~8;
    WifiSetupSsl_WakeThread(data_ov123_020dfc60 + 584);
    if (OS_IsThreadTerminated(data_ov123_020dfc60 + 536) == 0) {
        return;
    }
    WifiSetupSsl_CloseSocket();
}
