/* compiler: 1.2/sp3 */
#include "m2c.h"

u32 current_time(void);
s32 gti2DumpCallback(void *, void *, s32, s32, s32, s32, s32, s32);
s32 gti2ConnectionError(void *, s32, s32);
u8 *gti2SocketFindConnection(void);

s32 gti2HandleConnectionReset(u8 *socket, s32 ip, s32 port) {
    u8 *connection;

    connection = gti2SocketFindConnection();
    if (*(s32 *) (socket + 0x2C) != 0 && gti2DumpCallback(socket, connection, ip, port, 1, 0, 0, 0) == 0) {
        return 0;
    }
    if (connection == NULL) {
        return 1;
    }
    if (*(s32 *) (connection + 0xC) == 0) {
        if (*(u32 *) (connection + 0x20) == 0 ||
            (current_time() - *(u32 *) (connection + 0x1C)) < *(u32 *) (connection + 0x20)) {
            return 1;
        }
        if (gti2ConnectionError(connection, 6, 1) == 0) {
            return 0;
        }
    } else if (gti2ConnectionError(connection, 2, 1) == 0) {
        return 0;
    }
    return 1;
}
