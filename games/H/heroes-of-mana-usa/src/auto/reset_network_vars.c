/* compiler: 1.2/sp2p3 */
#include "m2c.h"
#include "ov123_state.h"

s32 MI_CpuFill8(s32 *, s32, s32);
s32 OS_WakeupThreadDirect(s32);
s32 CPSi_SslCleanup();
extern s32 OSi_ThreadInfo;
extern s32 sCpsScavengerState;
extern s32 sNetMask;
extern s32 sGatewayIp;
extern s32 sDhcpServerId;
extern s32 (*sCpsFree)(s32);
extern s32 sMyIp;
extern DnsServers sDnsServers;
extern M2C_UNK sArpCache;
extern M2C_UNK sIpFragTable;

void reset_network_vars(s32 hostIp) {
    u8 state;
    s32 i;
    void *socket;
    s32 wasUp;
    void *thread;
    u8 *entry;

    if (sMyIp != 0) {
        wasUp = 1;
    } else {
        wasUp = 0;
    }
    sCpsScavengerState = hostIp;
    sMyIp              = 0;
    sNetMask           = 0;
    sGatewayIp         = 0;
    sDnsServers.dns1   = 0;
    sDnsServers.dns2   = 0;
    sDhcpServerId      = 0;
    if (wasUp == 0) {
        return;
    }
    MI_CpuFill8(&sArpCache, 0, 0x60);
    thread = M2C_FIELD(&OSi_ThreadInfo, void **, 8);
    if (thread != NULL) {
        do {
            socket = M2C_FIELD(thread, void **, 0xA4);
            if ((socket != NULL) && (M2C_FIELD(socket, s32 *, 0) != 0)) {
                state = M2C_FIELD(socket, u8 *, 8);
                if ((state != 0xA) && (state != 0xB)) {
                    M2C_FIELD(socket, u8 *, 8) = 0U;
                }
                if (M2C_FIELD(socket, s32 *, 4) != 0) {
                    M2C_FIELD(socket, s32 *, 4) = 0;
                    OS_WakeupThreadDirect(M2C_FIELD(socket, s32 *, 0));
                }
            }
            thread = M2C_FIELD(thread, void **, 0x68);
        } while (thread != NULL);
    }
    entry = (u8 *) (&sIpFragTable);
    i     = 0;
    do {
        if (M2C_FIELD(entry, u16 *, 4) != 0) {
            sCpsFree(M2C_FIELD(entry, s32 *, 0x34));
            M2C_FIELD(entry, u16 *, 4) = 0U;
        }
        i += 1;
        entry += 0x38;
    } while (i < 8);
    CPSi_SslCleanup();
}
