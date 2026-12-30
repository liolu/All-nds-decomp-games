/* compiler: 1.2/sp2p3 */
#include "m2c.h"

u32 WCMi_GetRssiAverage();

s32 WcmGetLinkLevel(void) {
    s32 level;
    u32 rssi;

    rssi  = WCMi_GetRssiAverage();
    level = 0;
    if (rssi >= 0x1CU) {
        level = 3;
    } else if (rssi >= 0x16U) {
        level = 2;
    } else if (rssi >= 0x10U) {
        level = 1;
    }
    return level;
}
