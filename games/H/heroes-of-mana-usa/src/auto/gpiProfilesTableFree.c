#include "m2c.h"

s32 gpiFreeInfoCache(void *);
s32 DWCi_GsFree(void *);

void gpiProfilesTableFree(void *profile) {
    void *buddyStatus;

    buddyStatus = M2C_FIELD(profile, void **, 8);
    if (buddyStatus != NULL) {
        DWCi_GsFree(M2C_FIELD(buddyStatus, void **, 8));
        M2C_FIELD(M2C_FIELD(profile, void **, 8), void **, 8) = NULL;
        DWCi_GsFree(M2C_FIELD(M2C_FIELD(profile, void **, 8), void **, 0xC));
        M2C_FIELD(M2C_FIELD(profile, void **, 8), void **, 0xC) = NULL;
        DWCi_GsFree(M2C_FIELD(profile, void **, 8));
        M2C_FIELD(profile, void **, 8) = NULL;
    }
    gpiFreeInfoCache(profile);
    DWCi_GsFree(M2C_FIELD(profile, void **, 0x10));
    M2C_FIELD(profile, void **, 0x10) = NULL;
    DWCi_GsFree(M2C_FIELD(profile, void **, 0x18));
    M2C_FIELD(profile, void **, 0x18) = NULL;
}
