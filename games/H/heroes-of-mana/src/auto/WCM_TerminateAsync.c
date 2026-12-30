/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct G {
    u8 pad[0x2260];
    s32 st;
    u8 pad2[7];
    u8 b26b;
    u8 pad3[0x2280 - 0x226c];
    u16 h2280;
} G;

extern G *data_ov123_020df180;

u32 OS_DisableInterrupts(void);
void OS_RestoreInterrupts(u32);
void WcmSetPhase(s32);
u16 *WMi_GetStatusAddress(void);
void DC_InvalidateRange(void *, s32);
s32 WM_Finish(void);
s32 WM_Disable(void *);
s32 WM_PowerOff(void *);
s32 WM_Reset(void *);
void WcmWmcbCommon(void);
void WcmWmcbReset(void);

s32 WCM_TerminateAsync(void) {
    u32 irq;
    G *g;
    u16 *st;
    s32 r;

    irq = OS_DisableInterrupts();
    g   = data_ov123_020df180;
    if (g == 0) {
        OS_RestoreInterrupts(irq);
        return 1;
    }
    switch (g->st) {
        case 13:
            OS_RestoreInterrupts(irq);
            return 2;
        case 1:
            OS_RestoreInterrupts(irq);
            return 0;
        case 6:
            WcmSetPhase(0xd);
            data_ov123_020df180->h2280 = 9;
            OS_RestoreInterrupts(irq);
            return 3;
        default:
            OS_RestoreInterrupts(irq);
            return 1;
        case 3:
        case 9:
        case 12:
            if (g->b26b == 1) {
                WcmSetPhase(0xd);
                data_ov123_020df180->h2280 = 9;
                goto done3;
            }
            st = WMi_GetStatusAddress();
            DC_InvalidateRange(st, 2);
            switch (*st) {
                case 0:
                    r = WM_Finish();
                    if (r == 0) {
                        WcmSetPhase(1);
                        data_ov123_020df180->h2280 = 0;
                        OS_RestoreInterrupts(irq);
                        return 0;
                    }
                    break;
                case 1:
                    r = WM_Disable(WcmWmcbCommon);
                    break;
                case 2:
                    r = WM_PowerOff(WcmWmcbCommon);
                    break;
                default:
                    data_ov123_020df180->b26b = 1;
                    r                         = WM_Reset(WcmWmcbReset);
                    break;
            }
            switch (r) {
                case 2:
                    WcmSetPhase(0xd);
                    data_ov123_020df180->h2280 = 9;
                    goto done3;
                case 8:
                    OS_RestoreInterrupts(irq);
                    return 4;
                case 3:
                default:
                    WcmSetPhase(0xb);
                    OS_RestoreInterrupts(irq);
                    return 7;
            }
    }
done3:
    OS_RestoreInterrupts(irq);
    return 3;
}
