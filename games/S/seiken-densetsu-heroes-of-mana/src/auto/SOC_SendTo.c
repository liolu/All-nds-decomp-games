/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 SOCL_WriteTo(s32, s32, s32, u16, s32, s32);

void SOC_SendTo(s32 socket, s32 buffer, s32 len, s32 flags, void *sockAddr) {
    s32 ip;
    u16 netPort;
    u16 port;
    u32 netIp;

    if (!(sockAddr == NULL)) {
        netPort = M2C_FIELD(sockAddr, u16 *, 2);
        netIp   = M2C_FIELD(sockAddr, u32 *, 4);
        port    = (u8) ((s32) netPort >> 8) | ((netPort << 8) & 0xFF00);
        ip = ((netIp << 0x18) & 0xFF000000) | (((netIp << 8) & 0xFF0000) | ((u8) (netIp >> 0x18) | ((netIp >> 8) & 0xFF00)));
    } else {
        port = 0;
        ip   = 0;
    }
    SOCL_WriteTo(socket, buffer, len, port, ip, flags);
}
