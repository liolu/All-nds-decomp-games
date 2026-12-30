/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 ArrayAppend(s32, s32 *);

void SBServerListAppendServer(void *slist, s32 server) {
    ArrayAppend(M2C_FIELD(slist, s32 *, 4), &server);
    M2C_FIELD(slist, s32(**)(void *, s32, s32, s32), 0x488)(slist, 0, server, M2C_FIELD(slist, s32 *, 0x494));
}
