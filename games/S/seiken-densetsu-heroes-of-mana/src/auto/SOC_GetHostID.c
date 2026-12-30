/* compiler: 1.2/sp2p3 */
#include "m2c.h"

u32 SOCL_GetHostID();

s32 SOC_GetHostID(void) {
    u32 hostId;

    hostId = SOCL_GetHostID();
    return ((hostId << 0x18) & 0xFF000000) | (((hostId << 8) & 0xFF0000) | ((u8) (hostId >> 0x18) | ((hostId >> 8) & 0xFF00)));
}
