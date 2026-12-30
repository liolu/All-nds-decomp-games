#include "m2c.h"

s32 ArrayFree(s32);
s32 TableFree(s32);
s32 closesocket(s32);
s32 SocketShutDown();
s32 DWCi_GsFree(void *);

void gti2CloseSocket(void *socket) {
    if (M2C_FIELD(socket, s32 *, 0x1C) != 0) {
        M2C_FIELD(socket, s32 *, 0x14) = 1;
        return;
    }
    closesocket(M2C_FIELD(socket, s32 *, 0));
    TableFree(M2C_FIELD(socket, s32 *, 0xC));
    ArrayFree(M2C_FIELD(socket, s32 *, 0x10));
    DWCi_GsFree(socket);
    SocketShutDown();
}
