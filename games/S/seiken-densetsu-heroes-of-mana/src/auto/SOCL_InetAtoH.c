/* compiler: 1.2/sp2p3 */
#include "m2c.h"
#include "ov123_state.h"

s32 OS_DisableInterrupts();
s32 OS_RestoreInterrupts(s32);
s32 CPS_Resolve(s32);
extern DnsServers sDnsServers;

s32 SOCL_InetAtoH(s32 hostname) {
    s32 addr;
    s32 irqState;
    s32 dns12;
    s32 dns22;

    irqState         = OS_DisableInterrupts();
    dns12            = sDnsServers.dns1;
    dns22            = sDnsServers.dns2;
    sDnsServers.dns1 = 0;
    sDnsServers.dns2 = 0;
    addr             = CPS_Resolve(hostname);
    sDnsServers.dns1 = dns12;
    sDnsServers.dns2 = dns22;
    OS_RestoreInterrupts(irqState);
    return addr;
}
