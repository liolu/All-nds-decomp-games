/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 gpiGetProfile(void **, s32, void **);

s32 gpIsBuddy(void **connection, s32 profileId) {
    void *profile;
    void *iconnection;

    if ((connection == NULL) || (iconnection = *connection, (iconnection == NULL))) {
        return 0;
    }
    if (M2C_FIELD(iconnection, s32 *, 0x108) != 0) {
        return 0;
    }
    if ((gpiGetProfile(connection, profileId, &profile) != 0) && (M2C_FIELD(profile, s32 *, 8) != 0)) {
        return 1;
    }
    return 0;
}
