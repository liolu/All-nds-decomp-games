/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 OS_LockMutex(void *);
s32 OS_UnlockMutex(void *);

s32 DWCi_Auth_GetState(void) {
    s32 state2;

    if (((u8 *) sAuthWork) == NULL) {
        return 0x16;
    }
    OS_LockMutex(((u8 *) sAuthWork) + 0x13D8);
    state2 = sAuthWork->state;
    OS_UnlockMutex(((u8 *) sAuthWork) + 0x13D8);
    return state2;
}
