#include "m2c.h"

u16 SBServerGetPublicQueryPortNBO(void *server) {
    return M2C_FIELD(server, u16 *, 4);
}
