#include "m2c.h"

s32 TableLookup(s32, s32 *);

s32 gpiGetProfile(void **connection, s32 profileId, s32 *outProfile) {
    s32 *iconnection;
    s32 key[8];
    s32 entry;

    iconnection = *connection;
    key[0]      = profileId;
    entry       = TableLookup(M2C_FIELD(iconnection, s32 *, 0x428), key);
    if (outProfile != NULL) {
        *outProfile = entry;
    }
    return entry != 0;
}
