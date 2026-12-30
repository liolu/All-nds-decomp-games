#include "m2c.h"

s32 SOCL_Bind(s32, u16);

void SOC_Bind(s32 socket, void *sockAddr) {
    u16 port;

    port = M2C_FIELD(sockAddr, u16 *, 2);
    SOCL_Bind(socket, (u16) ((u8) ((s32) port >> 8) | ((port << 8) & 0xFF00)));
}
