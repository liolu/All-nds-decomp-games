#include "m2c.h"

s32 DWCi_GsFree(void *);

void gpiFreeInfoCache(void *profile) {
    void *cache;

    cache = M2C_FIELD(profile, void **, 0xC);
    if (cache == NULL) {
        return;
    }
    DWCi_GsFree(M2C_FIELD(cache, void **, 0));
    M2C_FIELD(M2C_FIELD(profile, void **, 0xC), void **, 0) = NULL;
    DWCi_GsFree(M2C_FIELD(M2C_FIELD(profile, void **, 0xC), void **, 4));
    M2C_FIELD(M2C_FIELD(profile, void **, 0xC), void **, 4) = NULL;
    DWCi_GsFree(M2C_FIELD(M2C_FIELD(profile, void **, 0xC), void **, 8));
    M2C_FIELD(M2C_FIELD(profile, void **, 0xC), void **, 8) = NULL;
    DWCi_GsFree(M2C_FIELD(M2C_FIELD(profile, void **, 0xC), void **, 0xC));
    M2C_FIELD(M2C_FIELD(profile, void **, 0xC), void **, 0xC) = NULL;
    DWCi_GsFree(M2C_FIELD(M2C_FIELD(profile, void **, 0xC), void **, 0x10));
    M2C_FIELD(M2C_FIELD(profile, void **, 0xC), void **, 0x10) = NULL;
    DWCi_GsFree(M2C_FIELD(M2C_FIELD(profile, void **, 0xC), void **, 0x14));
    M2C_FIELD(M2C_FIELD(profile, void **, 0xC), void **, 0x14) = NULL;
    DWCi_GsFree(M2C_FIELD(M2C_FIELD(profile, void **, 0xC), void **, 0xC8));
    M2C_FIELD(M2C_FIELD(profile, void **, 0xC), void **, 0xC8) = NULL;
    DWCi_GsFree(M2C_FIELD(profile, void **, 0xC));
    M2C_FIELD(profile, void **, 0xC) = NULL;
}
