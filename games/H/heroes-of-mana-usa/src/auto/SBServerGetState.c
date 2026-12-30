#include "m2c.h"

u8 SBServerGetState(void *server) {
    return M2C_FIELD(server, u8 *, 0x14);
}
