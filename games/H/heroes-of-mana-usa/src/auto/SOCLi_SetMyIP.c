/* compiler: 1.2/sp2p3 */
#include "m2c.h"
#include "ov123_state.h"

extern s32 sNetMask;
extern s32 sGatewayIp;
extern s32 sMyIp;
extern DnsServers sDnsServers;
extern SoclConfig *sSoclConfig;
extern s32 sSoclDhcpFlags;

void SOCLi_SetMyIP(void) {
    sMyIp            = sSoclConfig->ipAddr;
    sNetMask         = sSoclConfig->netmask;
    sGatewayIp       = sSoclConfig->gateway;
    sDnsServers.dns1 = sSoclConfig->dns1;
    sDnsServers.dns2 = sSoclConfig->dns2;
    sSoclDhcpFlags |= 2;
}
