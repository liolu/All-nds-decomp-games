/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 pad[0x2260];
    s32 mode;
    u8 pad2264[8];
    u32 w226c;
    u8 pad2270[0x10];
    u16 h2280;
} Gs;

extern Gs *data_ov123_020df180;
s32 OS_DisableInterrupts(void);
void OS_RestoreInterrupts(s32);
void WcmConfigure(void *, s32);
s32 WM_Init(void *, s32);
void WcmSetPhase(s32);
u16 WM_GetAllowedChannel(void);
s32 WM_Finish(void);
s32 WM_SetIndCallback(void (*)(void));
s32 WM_Enable(void (*)(void));
void WcmWmcbIndication(void);
void WcmWmcbCommon(void);

s32 WCM_StartupAsync(void *a, s32 b) {
    s32 irq;
    irq = OS_DisableInterrupts();
    if (data_ov123_020df180 == NULL) {
        OS_RestoreInterrupts(irq);
        return 1;
    }
    switch (data_ov123_020df180->mode) {
        case 1:
            WcmConfigure(a, b);
            break;
        case 2:
            OS_RestoreInterrupts(irq);
            return 2;
        case 3:
            OS_RestoreInterrupts(irq);
            return 0;
        default:
            OS_RestoreInterrupts(irq);
            return 1;
    }
    switch (WM_Init(data_ov123_020df180, (u16) data_ov123_020df180->w226c)) {
        case 3:
            WcmSetPhase(0xB);
            OS_RestoreInterrupts(irq);
            return 7;
        case 4:
            OS_RestoreInterrupts(irq);
            return 5;
        case 1:
        case 2:
        case 5:
        case 6:
        default:
            WcmSetPhase(0xB);
            OS_RestoreInterrupts(irq);
            return 7;
        case 0:
            break;
    }
    if (WM_GetAllowedChannel() == 0) {
        if (WM_Finish() != 0) {
            WcmSetPhase(0xB);
            OS_RestoreInterrupts(irq);
            return 7;
        }
        OS_RestoreInterrupts(irq);
        return 5;
    }
    if (WM_SetIndCallback(WcmWmcbIndication) != 0) {
        WcmSetPhase(0xB);
        OS_RestoreInterrupts(irq);
        return 7;
    }
    switch (WM_Enable(WcmWmcbCommon)) {
        case 2:
            WcmSetPhase(2);
            data_ov123_020df180->h2280 = 1;
            break;
        case 8:
            WcmSetPhase(0xC);
            OS_RestoreInterrupts(irq);
            return 1;
        case 3:
        default:
            WcmSetPhase(0xB);
            OS_RestoreInterrupts(irq);
            return 7;
    }
    OS_RestoreInterrupts(irq);
    return 3;
}
