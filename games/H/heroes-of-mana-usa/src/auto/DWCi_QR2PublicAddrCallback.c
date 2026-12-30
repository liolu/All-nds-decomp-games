/* compiler: 1.2/sp3 */
#include "m2c.h"

void *DWCi_GetMatchWork();                        /* extern */

void DWCi_QR2PublicAddrCallback(s32 arg0, s16 arg1) {
    M2C_FIELD(DWCi_GetMatchWork(), s32 *, 0x1C) = arg0;
    M2C_FIELD(DWCi_GetMatchWork(), s16 *, 0x1A) = arg1;
}
