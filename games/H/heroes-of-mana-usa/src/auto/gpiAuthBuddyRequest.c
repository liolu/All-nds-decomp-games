/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 gpiGetProfile(void **, s32, s32 *);
void gpiSetErrorString(void **, void *);
s32 gpiSendAuthBuddyRequest(void **, s32 *);
void DWCi_GsFree(s32);
s32 gpiCanFreeProfile(s32 *);
void gpiRemoveProfile(void **, s32 *);
extern u8 data_ov123_020d9f58[];

s32 gpiAuthBuddyRequest(void **connection, s32 profileId) {
    s32 *profile;
    u8 *iconnection;
    s32 result;

    iconnection = (u8 *) *connection;
    if (gpiGetProfile(connection, profileId, (s32 *) &profile) == 0) {
        gpiSetErrorString(connection, data_ov123_020d9f58);
        return 2;
    }
    if (profile[4] == 0) {
        gpiSetErrorString(connection, data_ov123_020d9f58);
        return 2;
    }
    result = gpiSendAuthBuddyRequest(connection, profile);
    if (result != 0) {
        return result;
    }
    profile[5] -= 1;
    if (*(s32 *) (iconnection + 0x100) == 0 && profile[5] <= 0) {
        DWCi_GsFree(profile[4]);
        profile[4] = 0;
        if (gpiCanFreeProfile(profile) != 0) {
            gpiRemoveProfile(connection, profile);
        }
    }
    return 0;
}
