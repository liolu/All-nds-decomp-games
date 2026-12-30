/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 current_time();
s32 gti2SocketSend(s32, s32, u16, s32, s32);

s32 gti2ConnectionSendData(void *connection, s32 message, s32 length) {
    if (gti2SocketSend(M2C_FIELD(connection, s32 *, 8), M2C_FIELD(connection, s32 *, 0), M2C_FIELD(connection, u16 *, 4),
                       message, length) == 0) {
        return 0;
    }
    M2C_FIELD(connection, s32 *, 0x88) = current_time();
    return 1;
}
