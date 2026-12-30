/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 OS_DisableInterrupts(void);                            /* extern */
void OS_RestoreInterrupts(s32 arg0);                       /* extern */
extern void *data_ov123_020da660;

s32 WCM_Finish(void) {
    s32 irq;
    void *v;

    irq = OS_DisableInterrupts();
    v   = data_ov123_020da660;
    if (v == NULL) {
        OS_RestoreInterrupts(irq);
        return 1;
    }
    if (M2C_FIELD(v, s32 *, 0x2260) != 1) {
        OS_RestoreInterrupts(irq);
        return 1;
    }
    data_ov123_020da660 = NULL;
    OS_RestoreInterrupts(irq);
    return 0;
}
