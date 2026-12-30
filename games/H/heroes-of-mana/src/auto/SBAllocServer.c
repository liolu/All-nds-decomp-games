/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 TableNew2(s32, s32, s32, s32 *, s32 *, s32 *);
s32 DWCi_GsFree(void *);
void *DWCi_GsMalloc(s32);
extern s32 KeyValCompareKey;
extern s32 KeyValHashKey;
extern s32 KeyValFree;

void *SBAllocServer(void *slist, s32 ip, s16 port) {
    void *server;

    server = DWCi_GsMalloc(0x24);
    if (server == NULL) {
        return NULL;
    }
    M2C_FIELD(server, s32 *, 0x18) = TableNew2(8, 8, 4, &KeyValHashKey, &KeyValCompareKey, &KeyValFree);
    if (M2C_FIELD(server, s32 *, 0x18) == 0) {
        DWCi_GsFree(server);
        return NULL;
    }
    M2C_FIELD(server, u8 *, 0x14)  = 0;
    M2C_FIELD(server, u8 *, 0x15)  = 0;
    M2C_FIELD(server, s32 *, 0x20) = 0;
    M2C_FIELD(server, s32 *, 0x1C) = 0;
    M2C_FIELD(server, s32 *, 0x10) = 0;
    M2C_FIELD(server, s32 *, 0)    = ip;
    M2C_FIELD(server, s16 *, 4)    = port;
    M2C_FIELD(server, s32 *, 8)    = 0;
    M2C_FIELD(server, s16 *, 0xC)  = 0;
    return server;
}
