/* compiler: 1.2/sp2p3 */
#include "m2c.h"
s32 WM_EndDCF(void *);
u32 OS_DisableInterrupts(void);
void OS_RestoreInterrupts(u32);
void WcmSetPhase(s32);
extern u8 *data_ov123_020df160;
extern u8 WcmWmcbEndDCF[];

s32 WCM_DisconnectAsync(void) {
    s32 r;
    u32 irq;
    irq = OS_DisableInterrupts();
    if (data_ov123_020df160 == NULL) {
        OS_RestoreInterrupts(irq);
        return 1;
    }
    switch (*(s32 *) (data_ov123_020df160 + 0x2260)) {
        case 10:
            OS_RestoreInterrupts(irq);
            return 2;
        case 3:
            OS_RestoreInterrupts(irq);
            return 0;
        default:
            OS_RestoreInterrupts(irq);
            return 1;
        case 9:
            if (*(u8 *) (data_ov123_020df160 + 0x226b) == 1) {
                WcmSetPhase(0xa);
                *(s16 *) (data_ov123_020df160 + 0x2280) = 6;
                goto end3;
            }
            r = WM_EndDCF(WcmWmcbEndDCF);
            switch (r) {
                case 2:
                    WcmSetPhase(0xa);
                    *(s16 *) (data_ov123_020df160 + 0x2280) = 6;
                    goto end3;
                case 8:
                    OS_RestoreInterrupts(irq);
                    return 4;
                default:
                case 3:
                    WcmSetPhase(0xb);
                    OS_RestoreInterrupts(irq);
                    return 7;
            }
        end3:
            OS_RestoreInterrupts(irq);
            return 3;
    }
}
