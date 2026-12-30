#include "m2c.h"

s32 gti2SendClosedOnSocket(s32, s32, u16);

void gti2SendClosed(void *connection) {
    gti2SendClosedOnSocket(M2C_FIELD(connection, s32 *, 8), M2C_FIELD(connection, s32 *, 0), M2C_FIELD(connection, u16 *, 4));
}
