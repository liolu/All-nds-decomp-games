#include "m2c.h"

void *DWCi_GetMatchWork();                        /* extern */

s32 DWCi_GetAIDList(s32 *arg0) {
    if (DWCi_GetMatchWork() == NULL) {
        return 0;
    }
    *arg0 = DWCi_GetMatchWork() + 0x2D0;
    return M2C_FIELD(DWCi_GetMatchWork(), u8 *, 0xD) + 1;
}
