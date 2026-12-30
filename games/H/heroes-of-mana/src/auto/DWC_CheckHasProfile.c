#include "m2c.h"

s32 DWCi_Acc_IsValidLoginId(s32);

s32 DWC_CheckHasProfile(void *userData) {
    if ((DWCi_Acc_IsValidLoginId(userData + 0x10) != 0) && ((s32) M2C_FIELD(userData, s32 *, 0x1C) > 0)) {
        return 1;
    }
    return 0;
}
