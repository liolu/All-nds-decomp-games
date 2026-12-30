/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 gpiRemoveProfile(void **, void *);
s32 DWCi_GsFree(void *);

s32 gpiDisconnectCleanupProfile(void **connection, void *profile) {
    void *buddyStatus;
    void *iconnection;

    buddyStatus = M2C_FIELD(profile, void **, 8);
    iconnection = *connection;
    if ((buddyStatus != NULL) && (M2C_FIELD(iconnection, s32 *, 0x104) == 0)) {
        DWCi_GsFree(M2C_FIELD(buddyStatus, void **, 8));
        M2C_FIELD(M2C_FIELD(profile, void **, 8), void **, 8) = NULL;
        DWCi_GsFree(M2C_FIELD(M2C_FIELD(profile, void **, 8), void **, 0xC));
        M2C_FIELD(M2C_FIELD(profile, void **, 8), void **, 0xC) = NULL;
        DWCi_GsFree(M2C_FIELD(profile, void **, 8));
        M2C_FIELD(profile, void **, 8) = NULL;
    }
    DWCi_GsFree(M2C_FIELD(profile, void **, 0x10));
    M2C_FIELD(profile, void **, 0x10) = NULL;
    DWCi_GsFree(M2C_FIELD(profile, void **, 0x18));
    M2C_FIELD(profile, void **, 0x18) = NULL;
    M2C_FIELD(profile, s32 *, 0x14)   = 0;
    if ((M2C_FIELD(profile, s32 *, 0xC) == 0) ||
        ((M2C_FIELD(iconnection, s32 *, 0x104) == 1) && (M2C_FIELD(profile, void **, 8) == NULL))) {
        gpiRemoveProfile(connection, profile);
        return 0;
    }
    return 1;
}
