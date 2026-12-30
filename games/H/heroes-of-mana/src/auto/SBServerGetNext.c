#include "m2c.h"

s32 SBServerGetNext(void *server) {
    return M2C_FIELD(server, s32 *, 0x20);
}
