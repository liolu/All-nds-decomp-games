#include "m2c.h"

s32 TableFree(s32);
s32 DWCi_GsFree(void *);

void SBServerFree(void **elem) {
    void *server;

    server = *elem;
    TableFree(M2C_FIELD(server, s32 *, 0x18));
    M2C_FIELD(server, s32 *, 0x18) = 0;
    DWCi_GsFree(server);
}
