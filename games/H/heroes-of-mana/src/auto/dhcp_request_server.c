/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 dhcp_analyze_response(s32, s32);
s32 dhcp_send_request(s32);
s32 CPS_SocRelease();
s32 CPS_SocUse();
s32 CPS_SocBind(s32, s32, s32);
s32 CPS_SocDatagramMode();
extern s32 sDhcpServerId;
extern u32 sDhcpRebindTime;
extern u32 sDhcpLeaseTime;

s32 dhcp_request_server(u32 *leaseTimer, s32 requestType) {
    s32 result;
    s32 attempt;
    u32 halved;

    CPS_SocUse();
    CPS_SocDatagramMode();
    if (requestType == 1) {
        CPS_SocBind(0x44, 0x43, sDhcpServerId);
    } else {
        CPS_SocBind(0x44, 0x43, -1);
    }
    attempt = 0;
loop_4:
    result = dhcp_analyze_response(dhcp_send_request(requestType), attempt);
    if (result == 0) {
        attempt += 1;
        if (attempt < 4) {
            goto loop_4;
        }
    }
    CPS_SocRelease();
    if (result == 2) {
        *leaseTimer     = sDhcpLeaseTime >> 1;
        sDhcpRebindTime = (sDhcpLeaseTime * 3) >> 3;
        return 1;
    }
    halved          = sDhcpRebindTime >> 1;
    sDhcpRebindTime = halved;
    *leaseTimer     = halved;
    switch (requestType) {                                 /* irregular */
        case 1:
            if (halved < 0x3CU) {
                *leaseTimer     = 1;
                sDhcpRebindTime = sDhcpLeaseTime >> 3;
            }
            break;
        case 2:
            if (halved < 0x3CU) {
                *leaseTimer = 1;
            }
            break;
    }
    return 0;
}
