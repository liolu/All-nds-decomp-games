#include "m2c.h"

s32 SBServerHasPrivateAddress(void *server) {
    if ((M2C_FIELD(server, u8 *, 0x15) & 2) == 2) {
        return 1;
    }
    return 0;
}
