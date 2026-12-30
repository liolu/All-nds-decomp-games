/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 socket(s32, s32, s32);
s32 ResolveServers();
s32 SendInitPackets(void *);
s32 RemoveNegotiator(void *);
void *AddNegotiator();
extern s32 gsiAvailableResult;

s32 NNBeginNegotiation(s32 sock, s32 cookie, s32 clientIndex, s32 progressCallback, s32 completedCallback, s32 userData) {
    void *negotiator;

    if (gsiAvailableResult != 1) {
        return 2;
    }
    if (ResolveServers() == 0) {
        return 3;
    }
    negotiator = AddNegotiator();
    if (negotiator == NULL) {
        return 1;
    }
    M2C_FIELD(negotiator, s32 *, 4)    = sock;
    M2C_FIELD(negotiator, s32 *, 0xC)  = clientIndex;
    M2C_FIELD(negotiator, s32 *, 8)    = cookie;
    M2C_FIELD(negotiator, s32 *, 0x34) = progressCallback;
    M2C_FIELD(negotiator, s32 *, 0x38) = completedCallback;
    M2C_FIELD(negotiator, s32 *, 0x3C) = userData;
    M2C_FIELD(negotiator, s32 *, 0)    = socket(2, 2, 0);
    M2C_FIELD(negotiator, s32 *, 0x20) = 0;
    M2C_FIELD(negotiator, s8 *, 0x32)  = 0;
    M2C_FIELD(negotiator, s8 *, 0x33)  = 0;
    M2C_FIELD(negotiator, s32 *, 0x2C) = 0;
    M2C_FIELD(negotiator, s16 *, 0x30) = 0;
    M2C_FIELD(negotiator, s32 *, 0x24) = 0;
    if (M2C_FIELD(negotiator, s32 *, 0) == -1) {
        RemoveNegotiator(negotiator);
        return 2;
    }
    SendInitPackets(negotiator);
    return 0;
}
