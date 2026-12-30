/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK gt2CloseAllConnectionsHard(s32);                   /* extern */
void *DWCi_GetMatchWork();                        /* extern */

void DWCi_CloseAllConnectionsByTimeout(void) {
    M2C_FIELD(DWCi_GetMatchWork(), s8 *, 0x1A8) = 2;
    gt2CloseAllConnectionsHard(*M2C_FIELD(DWCi_GetMatchWork(), s32 **, 4));
    M2C_FIELD(DWCi_GetMatchWork(), s8 *, 0x1A8) = 0;
}
