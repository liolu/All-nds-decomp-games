/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 gpiCanFreeProfile(void *);
s32 gpiRemoveProfile(void **, void *);
s32 gpiGetProfile(void **, s32, void **);
s32 gpiSetErrorString(void **, s32 *);
s32 DWCi_GsFree(s32);
extern M2C_UNK data_ov123_020d9c24;

s32 gpDenyBuddyRequest(void **connection, s32 profileId) {
    void *profile;
    void *iconnection;

    if ((connection == NULL) || (iconnection = *connection, (iconnection == NULL))) {
        return 2;
    }
    if (M2C_FIELD(iconnection, s32 *, 0x108) != 0) {
        return 0;
    }
    if (M2C_FIELD(iconnection, s32 *, 0x1D8) == 4) {
        gpiSetErrorString(connection, &data_ov123_020d9c24);
        return 2;
    }
    if (gpiGetProfile(connection, profileId, &profile) == 0) {
        return 0;
    }
    M2C_FIELD(profile, s32 *, 0x14) -= 1;
    if ((M2C_FIELD(iconnection, s32 *, 0x100) == 0) && ((s32) M2C_FIELD(profile, s32 *, 0x14) <= 0)) {
        DWCi_GsFree(M2C_FIELD(profile, s32 *, 0x10));
        M2C_FIELD(profile, s32 *, 0x10) = 0;
        if (gpiCanFreeProfile(profile) != 0) {
            gpiRemoveProfile(connection, profile);
        }
    }
    return 0;
}
