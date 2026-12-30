/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 OS_LockMutex(void *);
s32 OS_UnlockMutex(void *);

void DWCi_Auth_SetState(s32 state2) {
    OS_LockMutex(((u8 *) sAuthWork) + 0x13D8);
    sAuthWork->state = state2;
    OS_UnlockMutex(((u8 *) sAuthWork) + 0x13D8);
}
