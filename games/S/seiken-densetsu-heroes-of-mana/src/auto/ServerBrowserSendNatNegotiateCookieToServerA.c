#include "m2c.h"

s32 inet_addr(s32);
s32 SBSendNatNegotiateCookieToServer(s32, s32, u16, s32);

void ServerBrowserSendNatNegotiateCookieToServerA(s32 sb, s32 ip, s32 port, s32 cookie) {
    SBSendNatNegotiateCookieToServer(sb + 0x4C, inet_addr(ip), (u16) ((u8) (port >> 8) | ((port << 8) & 0xFF00)), cookie);
}
