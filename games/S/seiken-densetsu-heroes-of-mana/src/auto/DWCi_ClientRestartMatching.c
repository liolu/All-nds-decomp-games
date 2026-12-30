/* compiler: 1.2/sp3 */
#include "m2c.h"

void *DWCi_GetMatchWork();
s32 DWCi_CloseAllConnectionsByTimeout();
s32 DWCi_RestartMatching(s32);

void DWCi_ClientRestartMatching(void) {
    if (M2C_FIELD(DWCi_GetMatchWork(), u8 *, 0x15) == 2) {
        return;
    }
    if (M2C_FIELD(DWCi_GetMatchWork(), u8 *, 0x15) == 3) {
        return;
    }
    DWCi_CloseAllConnectionsByTimeout();
    DWCi_RestartMatching(1);
}
