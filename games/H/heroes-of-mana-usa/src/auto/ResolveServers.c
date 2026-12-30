/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 NatNegResolveServer(s32, s32 *);
extern M2C_UNK kNatNeg1Hostname;
extern M2C_UNK kNatNeg2Hostname;
extern s32 sNatNeg2HostOverride;
extern s32 sNatNeg1HostOverride;
extern s32 sNatNeg2Ip;
extern s32 sNatNeg1Ip;

s32 ResolveServers(void) {
    if (sNatNeg1Ip == 0) {
        sNatNeg1Ip = NatNegResolveServer(sNatNeg1HostOverride, &kNatNeg1Hostname);
    }
    if (sNatNeg2Ip == 0) {
        sNatNeg2Ip = NatNegResolveServer(sNatNeg2HostOverride, &kNatNeg2Hostname);
    }
    if ((sNatNeg1Ip == 0) || (sNatNeg2Ip == 0)) {
        return 0;
    }
    return 1;
}
