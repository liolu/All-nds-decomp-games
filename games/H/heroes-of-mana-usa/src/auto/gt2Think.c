#include "m2c.h"

s32 gti2ReceiveMessages();
s32 gti2FreeClosedConnections(s32);
s32 gti2SocketConnectionsThink(s32);

void gt2Think(s32 socket) {
    if (gti2ReceiveMessages() == 0) {
        return;
    }
    if (gti2SocketConnectionsThink(socket) == 0) {
        return;
    }
    gti2FreeClosedConnections(socket);
}
