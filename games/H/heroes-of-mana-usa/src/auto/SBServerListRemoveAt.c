#include "m2c.h"

s32 ArrayDeleteAt(s32, s32);
s32 *ArrayNth(s32);
s32 AddServerToDeadlist(void *, s32);

void SBServerListRemoveAt(void *slist, s32 index) {
    s32 server;

    server = *ArrayNth(M2C_FIELD(slist, s32 *, 4));
    M2C_FIELD(slist, s32(**)(void *, s32, s32, s32), 0x488)(slist, 2, server, M2C_FIELD(slist, s32 *, 0x494));
    ArrayDeleteAt(M2C_FIELD(slist, s32 *, 4), index);
    AddServerToDeadlist(slist, server);
}
