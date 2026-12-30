/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct {
    u8 a, b;
} U2;
typedef struct {
    u8 a, b, c, d;
} U4;
void SBSendMessageToServer(s32, s32, s32, u8 *, s32);
void SBSendNatNegotiateCookieToServer(s32 a, s32 b, s32 c, u32 ip, ...) {
    u8 buf[10];
    u8 *src;
    u8 *dst;
    buf[0]            = 0xfd;
    buf[1]            = 0xfc;
    buf[2]            = 0x1e;
    buf[3]            = 0x66;
    buf[4]            = 0x6a;
    buf[5]            = 0xb2;
    ip                = ((ip >> 24) & 0xff) | ((ip >> 8) & 0xff00) | ((ip << 8) & 0xff0000) | ((ip << 24) & 0xff000000);
    src               = (u8 *) &ip;
    dst               = buf + 6;
    *(U2 *) dst       = *(U2 *) src;
    *(U2 *) (dst + 2) = *(U2 *) (src + 2);
    SBSendMessageToServer(a, b, c, buf, 10);
}
