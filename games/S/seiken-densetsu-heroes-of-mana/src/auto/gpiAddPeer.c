/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 ArrayNew(s32, s32, s32 *);
s32 time(s32);
void *DWCi_GsMalloc(s32);
s32 memset(void *, s32, s32);
extern s32 gpiFreeMessage;

void *gpiAddPeer(void **connection, s32 profileId, s32 initiated) {
    void *peer;
    void *iconnection;

    iconnection = *connection;
    peer        = DWCi_GsMalloc(0x40);
    if (peer == NULL) {
        return NULL;
    }
    memset(peer, 0, 0x40);
    M2C_FIELD(peer, s32 *, 0)              = 0x64;
    M2C_FIELD(peer, s32 *, 4)              = initiated;
    M2C_FIELD(peer, s32 *, 8)              = -1;
    M2C_FIELD(peer, s32 *, 0xC)            = profileId;
    M2C_FIELD(peer, s32 *, 0x10)           = time(0) + 0x12C;
    M2C_FIELD(peer, void **, 0x3C)         = (void *) M2C_FIELD(iconnection, void **, 0x434);
    M2C_FIELD(peer, s32 *, 0x38)           = ArrayNew(0x18, 0, &gpiFreeMessage);
    M2C_FIELD(iconnection, void **, 0x434) = peer;
    return peer;
}
