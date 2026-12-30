/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 SBIsNullServer();
s32 SBAllocServer(void *, s32, u16);
s32 ParseServer(void *, s32, s32, s32, s32);
s32 ParseServerIPPort(void *, s32, s32, s32 *, u16 *);
s32 SBServerListNth(void *, s32);
s32 SBServerListFindServerByIP(void *, s32, u16);
s32 SBServerListAppendServer(void *, s32);

s32 ProcessPushServer(void *slist, s32 data, s32 len) {
    s32 ip;
    u16 port;
    s32 server;
    s32 index;

    if (len < 5) {
        return 4;
    }
    ParseServerIPPort(slist, data, len, &ip, &port);
    index = SBServerListFindServerByIP(slist, ip, port);
    if (index == -1) {
        server = SBAllocServer(slist, ip, port);
        if (SBIsNullServer() != 0) {
            return 5;
        }
        goto block_6;
    }
    server = SBServerListNth(slist, index);
block_6:
    if (ParseServer(slist, server, data, len, 0) < 0) {
        return 4;
    }
    if (index == -1) {
        SBServerListAppendServer(slist, server);
    }
    M2C_FIELD(slist, s32(**)(void *, s32, s32, s32), 0x488)(slist, 1, server, M2C_FIELD(slist, s32 *, 0x494));
    return 0;
}
