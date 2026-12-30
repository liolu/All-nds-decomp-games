/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 SOCL_ReadFrom(s32, s32, s32, u16 *, u32 *, s32);

s32 SOC_RecvFrom(s32 socket, s32 buffer, s32 len, s32 flags, u8 *sockAddr) {
    u32 ip;
    u16 port;
    s32 r;

    r = SOCL_ReadFrom(socket, buffer, len, &port, &ip, flags);
    if (r < 0) {
        return r;
    }
    if (sockAddr == NULL) {
        return r;
    }
    M2C_FIELD(sockAddr, s16 *, 2) = (s16) ((u8) ((s32) port >> 8) | ((port << 8) & 0xFF00));
    M2C_FIELD(sockAddr, s32 *, 4) =
        ((ip << 0x18) & 0xFF000000) | (((ip << 8) & 0xFF0000) | ((u8) (ip >> 0x18) | ((ip >> 8) & 0xFF00)));
    return r;
}
