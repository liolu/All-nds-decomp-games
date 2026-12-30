/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 ArrayAppend(s32, void **);
s32 TableRemove(s32, void **);

void gti2ConnectionClosed(void *connection, s32 unused, s32 unused2, s32 unused3) {
    if (M2C_FIELD(connection, s32 *, 0xC) == 7) {
        return;
    }
    M2C_FIELD(connection, s32 *, 0xC) = 7;
    TableRemove(M2C_FIELD(M2C_FIELD(connection, void **, 8), s32 *, 0xC), &connection);
    ArrayAppend(M2C_FIELD(M2C_FIELD(connection, void **, 8), s32 *, 0x10), &connection);
}
