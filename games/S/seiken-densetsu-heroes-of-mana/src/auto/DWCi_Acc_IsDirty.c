#include "m2c.h"

s32 DWCi_Acc_IsDirty(void *userData) {
    if ((M2C_FIELD(userData, s32 *, 0x20) & 1) == 1) {
        return 1;
    }
    return 0;
}
