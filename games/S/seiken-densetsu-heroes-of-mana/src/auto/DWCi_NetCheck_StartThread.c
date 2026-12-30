/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 OS_CreateThread(void *, s32 *, void *, void *, s32, s32);
s32 OS_WakeupThreadDirect(void *);
s32 OS_IsThreadTerminated(void *);
extern s32 DWCi_NetCheck_Thread;

void DWCi_NetCheck_StartThread(void) {
    if ((sNetCheckWork->unk_1188 != 0) && (OS_IsThreadTerminated(((u8 *) sNetCheckWork) + 0x111C) == 0)) {
        return;
    }
    OS_CreateThread(((u8 *) sNetCheckWork) + 0x111C, &DWCi_NetCheck_Thread, ((u8 *) sNetCheckWork),
                    ((u8 *) sNetCheckWork) + 0x1000, 0x1000, 0x10);
    OS_WakeupThreadDirect(((u8 *) sNetCheckWork) + 0x111C);
}
