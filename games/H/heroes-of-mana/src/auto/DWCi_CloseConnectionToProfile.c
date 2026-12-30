/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 gt2CloseConnectionHard(s32);
s32 *DWCi_GetGT2ConnectionByProfileID(s32, s32);
void *DWCi_GetMatchWork();
s32 DWCi_DeleteHostByProfileID(s32, s32);

s32 DWCi_CloseConnectionToProfile(s32 profileId) {
    s32 *connection;

    M2C_FIELD(DWCi_GetMatchWork(), s32 *, 0x20C) = profileId;
    connection = DWCi_GetGT2ConnectionByProfileID(profileId, M2C_FIELD(DWCi_GetMatchWork(), u8 *, 0xD) + 1);
    if (connection != NULL) {
        M2C_FIELD(DWCi_GetMatchWork(), s8 *, 0x1A8) = 2;
        gt2CloseConnectionHard(*connection);
        M2C_FIELD(DWCi_GetMatchWork(), s8 *, 0x1A8) = 0;
        return 1;
    }
    DWCi_DeleteHostByProfileID(profileId, M2C_FIELD(DWCi_GetMatchWork(), u8 *, 0xD) + 1);
    return 0;
}
