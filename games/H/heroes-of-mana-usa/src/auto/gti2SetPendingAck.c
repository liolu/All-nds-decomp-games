#include "m2c.h"

s32 current_time();

void gti2SetPendingAck(void *connection) {
    if (M2C_FIELD(connection, s32 *, 0x90) != 0) {
        return;
    }
    M2C_FIELD(connection, s32 *, 0x90) = 1;
    M2C_FIELD(connection, s32 *, 0x94) = current_time();
}
