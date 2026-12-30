#include "m2c.h"

void SBServerSetICMPIP(void *server, s32 icmpIp) {
    M2C_FIELD(server, s32 *, 0x10) = icmpIp;
}
