/* compiler: 1.2/sp2p3 */
#include "m2c.h"
#include "ov123_state.h"

s32 SOCL_GetHostID();

extern DnsServers sDnsServers;

s32 SOCL_SetResolver(s32 dns12, s32 dns22) {
    if (SOCL_GetHostID() == 0) {
        return -0x27;
    }
    sDnsServers.dns1 = dns12;
    sDnsServers.dns2 = dns22;
    return 0;
}
