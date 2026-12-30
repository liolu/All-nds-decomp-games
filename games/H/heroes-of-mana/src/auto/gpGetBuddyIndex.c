/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 gpiGetProfile(void **, s32, void **);

s32 gpGetBuddyIndex(void **connection, s32 profileId, s32 *index) {
    void *profile;
    s32 *buddyStatus;
    void *iconnection;

    if ((connection == NULL) || (iconnection = *connection, (iconnection == NULL))) {
        return 2;
    }
    if (M2C_FIELD(iconnection, s32 *, 0x108) != 0) {
        *index = 0;
        return 0;
    }
    if ((gpiGetProfile(connection, profileId, &profile) != 0) &&
        (buddyStatus = M2C_FIELD(profile, s32 **, 8), (buddyStatus != NULL))) {
        *index = *buddyStatus;
    } else {
        *index = -1;
    }
    return 0;
}
