/* compiler: 1.2/sp2p3 */
#include "m2c.h"
#include "ov123_state.h"

extern s32 OS_DisableInterrupts(void);
extern void OS_RestoreInterrupts(s32);
extern void OS_CancelAlarm(void *);
extern void OS_SetAlarm(void *, s32, s32, void *, s32);
extern void WcmKeepAliveAlarm(void);

void WcmSetPhase(s32 a) {
    s32 irq = OS_DisableInterrupts();
    if (wcmWork2->phase == 9 && a != 9) {
        OS_CancelAlarm(wcmWork2->keepAliveAlarm);
    }
    if (wcmWork2->phase != 0xB) {
        wcmWork2->phase = a;
    }
    if (a == 9) {
        OS_SetAlarm(wcmWork2->keepAliveAlarm, 0x022F5341, 0, WcmKeepAliveAlarm, 0);
    }
    OS_RestoreInterrupts(irq);
}
