/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 OS_DisableInterrupts(void);
void OS_RestoreInterrupts(s32 arg0);
extern void *wcmWork2;

s32 WCM_Finish(void) {
    s32 irq;
    void *v;

    irq = OS_DisableInterrupts();
    v   = wcmWork2;
    if (v == NULL) {
        OS_RestoreInterrupts(irq);
        return 1;
    }
    if (M2C_FIELD(v, s32 *, 0x2260) != 1) {
        OS_RestoreInterrupts(irq);
        return 1;
    }
    wcmWork2 = NULL;
    OS_RestoreInterrupts(irq);
    return 0;
}
