#include "m2c.h"

s32 gt2CloseAllConnectionsHard();
s32 gti2CloseSocket(s32);

void gt2CloseSocket(s32 socket) {
    gt2CloseAllConnectionsHard();
    gti2CloseSocket(socket);
}
