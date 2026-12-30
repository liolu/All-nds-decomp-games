#include "m2c.h"

s32 ArrayFree();
s32 gsSocketShutdown(s32, s32);
s32 closesocket(s32);
s32 DWCi_GsFree(void *);

void gpiDestroyPeer(void *connection, void *peer) {
    gsSocketShutdown(M2C_FIELD(peer, s32 *, 8), 2);
    closesocket(M2C_FIELD(peer, s32 *, 8));
    DWCi_GsFree(M2C_FIELD(peer, void **, 0x18));
    M2C_FIELD(peer, void **, 0x18) = NULL;
    DWCi_GsFree(M2C_FIELD(peer, void **, 0x28));
    M2C_FIELD(peer, void **, 0x28) = NULL;
    if (M2C_FIELD(peer, s32 *, 0x38) != 0) {
        ArrayFree();
        M2C_FIELD(peer, s32 *, 0x38) = 0;
    }
    DWCi_GsFree(peer);
}
