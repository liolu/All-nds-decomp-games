/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 TableRemove(s32, s32);
s32 gpiGetProfile(void **, s32, s32 *);

void gpiRemoveProfileByID(void **connection, s32 profileId) {
    s32 profile;
    void *iconnection;

    iconnection = *connection;
    if (gpiGetProfile(connection, profileId, &profile) == 0) {
        return;
    }
    TableRemove(M2C_FIELD(iconnection, s32 *, 0x428), profile);
}
