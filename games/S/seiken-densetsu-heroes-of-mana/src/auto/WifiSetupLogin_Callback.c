#include "m2c.h"

void WifiSetupLogin_Callback(s32 error, s32 profileId, void *result) {
    M2C_FIELD(result, s8 *, 0)  = 1;
    M2C_FIELD(result, s32 *, 4) = error;
    M2C_FIELD(result, s32 *, 8) = profileId;
}
