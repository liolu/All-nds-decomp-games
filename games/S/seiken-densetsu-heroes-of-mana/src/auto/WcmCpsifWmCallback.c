/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK OS_WakeupThread(M2C_UNK *);                 /* extern */
M2C_UNK WCMi_ResetKeepAliveAlarm();                      /* extern */
extern M2C_UNK data_ov123_020da664;
extern M2C_UNK data_ov123_020da668;

void WcmCpsifWmCallback(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 0) != 0x12) {
        return;
    }
    M2C_FIELD(&data_ov123_020da664, s32 *, 0x24) = (s32) M2C_FIELD(arg0, u16 *, 2);
    if (M2C_FIELD(arg0, u16 *, 2) == 0) {
        WCMi_ResetKeepAliveAlarm();
    }
    OS_WakeupThread(&data_ov123_020da668);
}
