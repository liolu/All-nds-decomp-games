/* compiler: 1.2/sp2p3 */
#include "m2c.h"
s32 SOCL_Accept(s32, u16 *, u32 *);

s32 SOC_Accept(s32 socket, u8 *sockAddr) {
    u16 port;
    u32 ip;
    s32 ret;
    ret = SOCL_Accept(socket, &port, &ip);
    if (ret < 0) {
        return ret;
    }
    *(u16 *) (sockAddr + 2) = ((port >> 8) & 0xff) | ((port << 8) & 0xff00);
    *(u32 *) (sockAddr + 4) = ((ip >> 24) & 0xff) | ((ip >> 8) & 0xff00) | ((ip << 8) & 0xff0000) | ((ip << 24) & 0xff000000);
    return ret;
}
