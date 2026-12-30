/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 pad[0x2260];
    s32 state;
    u8 pad2[0x2280 - 0x2264];
    s16 sub;
} Ctx;

s32 WM_PowerOff(void (*)(void));
s32 OS_DisableInterrupts(void);
void OS_RestoreInterrupts(s32);
void WcmSetPhase(s32);
extern Ctx *data_ov123_020df160;
extern void WcmWmcbCommon(void);

s32 WCM_CleanupAsync(void) {
    s32 irq = OS_DisableInterrupts();
    if (data_ov123_020df160 == NULL) {
        OS_RestoreInterrupts(irq);
        return 1;
    }
    switch (data_ov123_020df160->state) {
        case 4:
            OS_RestoreInterrupts(irq);
            return 2;
        case 1:
            OS_RestoreInterrupts(irq);
            return 0;
        default:
            OS_RestoreInterrupts(irq);
            return 1;
        case 3:
            switch (WM_PowerOff(WcmWmcbCommon)) {
                case 2:
                    WcmSetPhase(4);
                    data_ov123_020df160->sub = 2;
                    break;
                case 8:
                    OS_RestoreInterrupts(irq);
                    return 4;
                default:
                case 3:
                    WcmSetPhase(0xB);
                    OS_RestoreInterrupts(irq);
                    return 7;
            }
            OS_RestoreInterrupts(irq);
            return 3;
    }
}
