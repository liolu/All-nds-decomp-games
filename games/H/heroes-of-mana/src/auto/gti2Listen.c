#include "m2c.h"

void gti2Listen(void *socket, s32 callback) {
    M2C_FIELD(socket, s32 *, 0x20) = callback;
}
