#include "m2c.h"

s32 SBServerGetPrivateInetAddress(void *server) {
    return M2C_FIELD(server, s32 *, 8);
}
