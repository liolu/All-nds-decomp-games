/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 gti2ConnectionThink(void *, s32);
s32 gti2FreeSocketConnection(void *);

s32 gti2SocketConnectionsThinkMap(void **element, s32 *param) {
    void *connection;
    s32 now;

    connection = *element;
    now        = *param;
    if ((M2C_FIELD(connection, s32 *, 0xC) != 7) && (gti2ConnectionThink(connection, now) == 0)) {
        return 0;
    }
    if ((M2C_FIELD(connection, s32 *, 0xC) == 7) && (M2C_FIELD(connection, s32 *, 0x14) == 0) &&
        (M2C_FIELD(connection, s32 *, 0x24) == 0)) {
        gti2FreeSocketConnection(connection);
    }
    return 1;
}
