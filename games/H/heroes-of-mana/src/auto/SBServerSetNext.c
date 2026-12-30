#include "m2c.h"

void SBServerSetNext(void *server, s32 next) {
    M2C_FIELD(server, s32 *, 0x20) = next;
}
