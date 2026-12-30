/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 TableMapSafe2(s32, s32 *, s32 *);
s32 current_time();
extern s32 gti2SocketConnectionsThinkMap;

s32 gti2SocketConnectionsThink(void *socket) {
    s32 now;

    now = current_time();
    if (TableMapSafe2(M2C_FIELD(socket, s32 *, 0xC), &gti2SocketConnectionsThinkMap, &now) == 0) {
        return 1;
    }
    return 0;
}
