#include "m2c.h"

u16 gt2GetLocalPort(void *socket) {
    return M2C_FIELD(socket, u16 *, 8);
}
