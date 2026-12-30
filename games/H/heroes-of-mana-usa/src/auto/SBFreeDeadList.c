/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 SBServerGetNext(s32);
s32 SBServerFree(s32 *);

void SBFreeDeadList(void *slist) {
    s32 server;
    s32 deadList;
    s32 nextServer;

    deadList = M2C_FIELD(slist, s32 *, 0x5D0);
    if (deadList == 0) {
        return;
    }
    server = deadList;
    if (deadList != 0) {
        do {
            nextServer = SBServerGetNext(server);
            SBServerFree(&server);
            server = nextServer;
        } while (nextServer != 0);
    }
    M2C_FIELD(slist, s32 *, 0x5D0) = 0;
}
