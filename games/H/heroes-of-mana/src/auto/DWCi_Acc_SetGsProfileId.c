#include "m2c.h"

void DWCi_Acc_SetGsProfileId(void *friendData, s32 profileId) {
    M2C_FIELD(friendData, s32 *, 4) = profileId;
}
