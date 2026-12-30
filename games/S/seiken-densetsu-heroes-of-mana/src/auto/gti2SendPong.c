#include "m2c.h"

s32 gti2ConnectionSendData(void *, u8 *, void *);

void gti2SendPong(void *connection, u8 *message, void *length) {
    message[2] = 0x67;
    gti2ConnectionSendData(connection, message, length);
}
