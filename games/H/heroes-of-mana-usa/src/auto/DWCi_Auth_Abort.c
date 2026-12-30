/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 OS_JoinThread(void *);
s32 OS_LockMutex(void *);
s32 OS_UnlockMutex(void *);
s32 DWCi_Http_Abort();

void DWCi_Auth_Abort(void) {
    if (((u8 *) sAuthWork) == NULL) {
        return;
    }
    OS_LockMutex(((u8 *) sAuthWork) + 0x13D8);
    sAuthWork->abortRequested = 1;
    OS_UnlockMutex(((u8 *) sAuthWork) + 0x13D8);
    if (sAuthWork->http != 0) {
        DWCi_Http_Abort();
    }
    if (sAuthWork->unk_1384 == 0) {
        return;
    }
    OS_JoinThread(((u8 *) sAuthWork) + 0x1318);
}
