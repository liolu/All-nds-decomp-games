#include "m2c.h"

void SBServerSetFlags(void *server, s8 flags) {
    M2C_FIELD(server, s8 *, 0x15) = flags;
}
