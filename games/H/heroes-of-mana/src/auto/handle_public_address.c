/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 sscanf(void *, void *, u32 *, s32 *);
extern u8 data_ov123_020db78c;

void handle_public_address(u8 *info, void *data) {
    u32 ip;
    s32 port;
    u32 sw;
    u16 publicPort;

    sscanf(data, &data_ov123_020db78c, &ip, &port);
    publicPort = (u16) port;
    ip         = ((ip >> 0x18) & 0xFF) | ((ip >> 8) & 0xFF00) | ((ip << 8) & 0xFF0000) | ((ip << 0x18) & 0xFF000000);
    if (ip == 0) {
        return;
    }
    if (publicPort == 0) {
        return;
    }
    if (*(u32 *) (info + 0x104) == ip && *(u16 *) (info + 0x108) == publicPort) {
        return;
    }
    *(u32 *) (info + 0x104) = ip;
    *(u16 *) (info + 0x108) = publicPort;
    ((void (*)(u32, u32, s32)) * (void **) (info + 0xA8))(ip, publicPort, *(s32 *) (info + 0x10C));
}
