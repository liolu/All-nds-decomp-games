/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 gt2CloseAllConnectionsHard(s32);
void *DWCi_GetMatchWork();

void DWCi_CloseAllConnectionsByTimeout(void) {
    M2C_FIELD(DWCi_GetMatchWork(), s8 *, 0x1A8) = 2;
    gt2CloseAllConnectionsHard(*M2C_FIELD(DWCi_GetMatchWork(), s32 **, 4));
    M2C_FIELD(DWCi_GetMatchWork(), s8 *, 0x1A8) = 0;
}
