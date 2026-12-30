/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 SOCLi_StartupCommandPacketQueue(s32);
s32 SOCL_CreateSocket(s32 *);
extern M2C_UNK sSoclUdpSocketParam;
extern void *sSoclConfig;
extern s32 sSoclUdpSendSocket;

s32 SOCLi_StartupSOCL(void) {
    s32 result;

    result = SOCLi_StartupCommandPacketQueue(M2C_FIELD(sSoclConfig, s32 *, 0x20));
    if (result >= 0) {
        sSoclUdpSendSocket = SOCL_CreateSocket(&sSoclUdpSocketParam);
    }
    return result;
}
