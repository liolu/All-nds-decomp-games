/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s64 OS_GetTick();

void DWCi_UpdateServersAsync(void) {
    if (((u8 *) stpFriendCnt) == NULL) {
        return;
    }
    stpFriendCnt->cnt          = 0;
    stpFriendCnt->lastTick_s64 = OS_GetTick();
}