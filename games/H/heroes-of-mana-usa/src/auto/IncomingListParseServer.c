/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 memcmp(void *, s32 *, s32);
s32 SBIsNullServer();
s32 SBAllocServer(s32, s32, u16);
s32 ParseServer(s32, s32, u8 *, s32, s32);
s32 ParseServerIPPort(s32, u8 *, s32, s32 *, u16 *);
s32 AllKeysPresent(s32, void *, s32);
s32 FullRulesPresent(void *, s32);
s32 ServerSizeForFlags(u8);
s32 SBServerListAppendServer(s32, s32);
extern M2C_UNK kSbLastServerMarker;

s32 IncomingListParseServer(s32 slist, u8 *data, s32 len) {
    s32 ip;
    u16 port;
    s32 flagsSize;
    s32 result;
    s32 server;
    u8 flags;

    if (len < 1) {
        return 0;
    }
    flags     = *data;
    flagsSize = ServerSizeForFlags(flags);
    if (len < flagsSize) {
        return 0;
    }
    if ((flags & 0x40) && (AllKeysPresent(slist, data + flagsSize, len - flagsSize) == 0)) {
        return 0;
    }
    if ((flags & 0x80) && (FullRulesPresent(data + flagsSize, len - flagsSize) == 0)) {
        return 0;
    }
    if (memcmp(data + 1, &kSbLastServerMarker, 4) == 0) {
        return -1;
    }
    ParseServerIPPort(slist, data, len, &ip, &port);
    server = SBAllocServer(slist, ip, port);
    if (SBIsNullServer() != 0) {
        return -2;
    }
    result = ParseServer(slist, server, data, len, 1);
    SBServerListAppendServer(slist, server);
    return result;
}
