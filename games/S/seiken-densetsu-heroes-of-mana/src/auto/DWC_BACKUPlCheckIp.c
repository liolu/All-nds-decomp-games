/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 MI_CpuCopy8(s32, s32 *, s32);
s32 DWC_BACKUPlCheckAddress();

s32 DWC_BACKUPlCheckIp(s32 ipAddr, s32 netmask) {
    s32 ipBits;
    s32 maskBits;

    if (DWC_BACKUPlCheckAddress() == 0) {
        return 0;
    }
    MI_CpuCopy8(ipAddr, &ipBits, 4);
    MI_CpuCopy8(netmask, &maskBits, 4);
    if ((ipBits | maskBits) == -2) {
        return 0;
    }
    if (ipBits & ~maskBits) {
        return 1;
    }
    return 0;
}
