/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 gpGetNumBuddies(void **connection, s32 *numBuddies) {
    void *iconnection;

    if ((connection == NULL) || (iconnection = *connection, (iconnection == NULL))) {
        return 2;
    }
    if (M2C_FIELD(iconnection, s32 *, 0x108) != 0) {
        *numBuddies = 0;
        return 0;
    }
    *numBuddies = M2C_FIELD(iconnection, s32 *, 0x430);
    return 0;
}
