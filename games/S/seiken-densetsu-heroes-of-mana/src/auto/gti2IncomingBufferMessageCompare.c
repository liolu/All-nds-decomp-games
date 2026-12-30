#include "m2c.h"

s32 gti2SNDiff(u16, u16);

void gti2IncomingBufferMessageCompare(void *message1, void *message2) {
    gti2SNDiff(M2C_FIELD(message1, u16 *, 0xC), M2C_FIELD(message2, u16 *, 0xC));
}
