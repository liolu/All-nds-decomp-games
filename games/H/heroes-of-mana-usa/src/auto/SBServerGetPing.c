#include "m2c.h"

s32 SBServerGetPing(void *server) {
    return M2C_FIELD(server, s32 *, 0x1C);
}
