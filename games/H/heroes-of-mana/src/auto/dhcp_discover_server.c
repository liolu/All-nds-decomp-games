/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 dhcp_analyze_response(s32, s32);
s32 dhcp_send_discover();
s32 CPS_SocRelease();
s32 CPS_SocUse();
s32 CPS_SocBind(s32, s32, s32);
s32 CPS_SocDatagramMode();

s32 dhcp_discover_server(void) {
    s32 result;
    s32 attempt;

    CPS_SocUse();
    CPS_SocDatagramMode();
    CPS_SocBind(0x44, 0x43, -1);
    attempt = 0;
loop_1:
    result = dhcp_analyze_response(dhcp_send_discover(), attempt);
    if (result != 1) {
        attempt += 1;
        if (attempt < 4) {
            goto loop_1;
        }
    }
    CPS_SocRelease();
    if (result == 1) {
        return 1;
    }
    return 0;
}
