#include "m2c.h"

s32 gti2ConnectionError(s32, s32, s32);

void gti2ConnectionCommunicationError(s32 connection) {
    gti2ConnectionError(connection, 7, 2);
}
