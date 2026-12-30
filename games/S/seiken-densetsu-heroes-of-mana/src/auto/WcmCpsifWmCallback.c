/* compiler: 1.2/sp2p3 */
#include "m2c.h"
#include "ov123_state.h"

s32 OS_WakeupThread(s32 *);
s32 WCMi_ResetKeepAliveAlarm();
extern M2C_UNK data_ov123_020da668;

void WcmCpsifWmCallback(void *callback) {
    if (M2C_FIELD(callback, u16 *, 0) != 0x12) {
        return;
    }
    wcmCpsifWork.result = M2C_FIELD(callback, u16 *, 2);
    if (M2C_FIELD(callback, u16 *, 2) == 0) {
        WCMi_ResetKeepAliveAlarm();
    }
    OS_WakeupThread(&data_ov123_020da668);
}
