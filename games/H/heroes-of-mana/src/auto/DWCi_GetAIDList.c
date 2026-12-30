#include "m2c.h"

void *DWCi_GetMatchWork();

s32 DWCi_GetAIDList(s32 *aidList) {
    if (DWCi_GetMatchWork() == NULL) {
        return 0;
    }
    *aidList = DWCi_GetMatchWork() + 0x2D0;
    return M2C_FIELD(DWCi_GetMatchWork(), u8 *, 0xD) + 1;
}
