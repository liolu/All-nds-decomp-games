/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 OS_LockMutex(void *);
s32 OS_UnlockMutex(void *);

void DWCi_NetCheck_SetState(s32 state2) {
    OS_LockMutex(((u8 *) sNetCheckWork) + 0x11DC);
    sNetCheckWork->state = state2;
    OS_UnlockMutex(((u8 *) sNetCheckWork) + 0x11DC);
}
