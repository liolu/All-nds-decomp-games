/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 WCMi_ResetKeepAliveAlarm();
s32 WCMi_CpsifSendNullPacket();

void WcmKeepAliveAlarm(void) {
    WCMi_CpsifSendNullPacket();
    WCMi_ResetKeepAliveAlarm();
}
