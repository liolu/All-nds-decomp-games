#include "m2c.h"

void gt2SetUnrecognizedMessageCallback(void *socket, s32 callback) {
    M2C_FIELD(socket, s32 *, 0x30) = callback;
}
