#include "m2c.h"

s32 gti2SocketErrorCallback(void *);
s32 gt2CloseAllConnectionsHard();
s32 gti2CloseSocket(void *);

void gti2SocketError(void *socket) {
    if (M2C_FIELD(socket, s32 *, 0x18) != 0) {
        return;
    }
    M2C_FIELD(socket, s32 *, 0x18) = 1;
    gt2CloseAllConnectionsHard(socket);
    if (gti2SocketErrorCallback(socket) == 0) {
        return;
    }
    gti2CloseSocket(socket);
}
