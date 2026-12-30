#include "m2c.h"

s32 gt2GetOutgoingBufferFreeSpace(void *connection) {
    return M2C_FIELD(connection, s32 *, 0x54) - M2C_FIELD(connection, s32 *, 0x58);
}
