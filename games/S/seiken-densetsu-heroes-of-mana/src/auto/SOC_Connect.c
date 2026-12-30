/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 SOCL_Connect(s32, u16, s32);

void SOC_Connect(s32 socket, void *sockAddr) {
    u16 port;
    u32 ip;

    port = M2C_FIELD(sockAddr, u16 *, 2);
    ip   = M2C_FIELD(sockAddr, u32 *, 4);
    SOCL_Connect(socket, (u16) ((u8) ((s32) port >> 8) | ((port << 8) & 0xFF00)),
                 ((ip << 0x18) & 0xFF000000) | (((ip << 8) & 0xFF0000) | ((u8) (ip >> 0x18) | ((ip >> 8) & 0xFF00))));
}
