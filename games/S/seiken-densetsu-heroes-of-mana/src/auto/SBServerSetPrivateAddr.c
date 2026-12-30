#include "m2c.h"

void SBServerSetPrivateAddr(void *server, s32 ip, s16 port) {
    M2C_FIELD(server, s32 *, 8)   = ip;
    M2C_FIELD(server, s16 *, 0xC) = port;
}
