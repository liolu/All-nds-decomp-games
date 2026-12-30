#include "m2c.h"

void SBServerSetState(void *server, s8 state) {
    M2C_FIELD(server, s8 *, 0x14) = state;
}
