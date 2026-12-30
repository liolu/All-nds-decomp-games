/* compiler: 1.2/sp2p3 */
#include "m2c.h"
#include "ov123_state.h"

s32 OS_SetAlarm(void *, s32, s32, s32 *, s32);
s32 OS_CancelAlarm(void *);
s32 OS_DisableInterrupts();
s32 OS_RestoreInterrupts(s32);
extern s32 WcmKeepAliveAlarm;

void WCMi_ResetKeepAliveAlarm(void) {
    s32 irqState;

    irqState = OS_DisableInterrupts();
    OS_CancelAlarm(((u8 *) wcmWork2) + 0x22CC);
    if (wcmWork2->phase == 9) {
        OS_SetAlarm(((u8 *) wcmWork2) + 0x22CC, 0x022F5341, 0, &WcmKeepAliveAlarm, 0);
    }
    OS_RestoreInterrupts(irqState);
}
