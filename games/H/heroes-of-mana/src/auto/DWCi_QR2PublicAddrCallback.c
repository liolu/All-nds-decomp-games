/* compiler: 1.2/sp3 */
#include "m2c.h"

void *DWCi_GetMatchWork();

void DWCi_QR2PublicAddrCallback(s32 ip, s16 port) {
    M2C_FIELD(DWCi_GetMatchWork(), s32 *, 0x1C) = ip;
    M2C_FIELD(DWCi_GetMatchWork(), s16 *, 0x1A) = port;
}
