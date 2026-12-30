#include "m2c.h"

u16 SBServerGetPrivateQueryPort(void *server) {
    u16 port;

    port = M2C_FIELD(server, u16 *, 0xC);
    return (u16) ((u8) ((s32) port >> 8) | ((port << 8) & 0xFF00));
}
