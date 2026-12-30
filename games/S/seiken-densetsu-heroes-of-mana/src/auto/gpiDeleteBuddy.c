/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 __msl_assertion_failed(s32 *, s32 *, s32, s32);
s32 gpiAppendIntToBuffer(void **, void *, s32);
s32 gpiAppendStringToBuffer(void **, void *, s32 *);
s32 gpiCanFreeProfile(void *);
s32 gpiProfileMap(void **, s32 *, s32);
s32 gpiRemoveProfile(void **, void *);
s32 gpiGetProfile(void **, s32, void **);
s32 gpiSetErrorString(void **, s32 *);
s32 DWCi_GsFree(s32 *);
extern M2C_UNK data_ov123_020d57f8;
extern M2C_UNK data_ov123_020d580c;
extern M2C_UNK data_ov123_020d5818;
extern M2C_UNK data_ov123_020d5824;
extern M2C_UNK data_ov123_020d5834;
extern M2C_UNK data_ov123_020d583c;
extern M2C_UNK data_ov123_020d5848;
extern M2C_UNK data_ov123_020d5854;
extern s32 gpiFixBuddyIndices;

s32 gpiDeleteBuddy(void **connection, s32 profileId) {
    void *profile;
    s32 *buddyStatus;
    void *iconnection;
    s32 buddyIndex;

    iconnection = *connection;
    if (gpiGetProfile(connection, profileId, &profile) == 0) {
        gpiSetErrorString(connection, &data_ov123_020d57f8);
        return 2;
    }
    gpiAppendStringToBuffer(connection, iconnection + 0x1F4, &data_ov123_020d580c);
    gpiAppendStringToBuffer(connection, iconnection + 0x1F4, &data_ov123_020d5818);
    gpiAppendIntToBuffer(connection, iconnection + 0x1F4, M2C_FIELD(iconnection, s32 *, 0x198));
    gpiAppendStringToBuffer(connection, iconnection + 0x1F4, &data_ov123_020d5824);
    gpiAppendIntToBuffer(connection, iconnection + 0x1F4, M2C_FIELD(profile, s32 *, 0));
    gpiAppendStringToBuffer(connection, iconnection + 0x1F4, &data_ov123_020d5834);
    buddyStatus = M2C_FIELD(profile, s32 **, 8);
    if (buddyStatus != NULL) {
        buddyIndex = *buddyStatus;
        if (buddyIndex < 0) {
            __msl_assertion_failed(&data_ov123_020d583c, &data_ov123_020d5848, 0, 0x1FD);
        }
        DWCi_GsFree(M2C_FIELD(M2C_FIELD(profile, s32 **, 8), s32 **, 8));
        M2C_FIELD(M2C_FIELD(profile, s32 **, 8), s32 *, 8) = 0;
        DWCi_GsFree(M2C_FIELD(M2C_FIELD(profile, s32 **, 8), s32 **, 0xC));
        M2C_FIELD(M2C_FIELD(profile, s32 **, 8), s32 *, 0xC) = 0;
        DWCi_GsFree(M2C_FIELD(profile, s32 **, 8));
        M2C_FIELD(profile, s32 **, 8) = NULL;
        if (gpiCanFreeProfile(profile) != 0) {
            gpiRemoveProfile(connection, profile);
        }
        M2C_FIELD(iconnection, s32 *, 0x430) -= 1;
        if ((s32) M2C_FIELD(iconnection, s32 *, 0x430) < 0) {
            __msl_assertion_failed(&data_ov123_020d5854, &data_ov123_020d5848, 0, 0x204);
        }
        gpiProfileMap(connection, &gpiFixBuddyIndices, buddyIndex);
    }
    return 0;
}
