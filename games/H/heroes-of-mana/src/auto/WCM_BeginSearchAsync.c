/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    void *p;
    u16 sz;
} Buf;

typedef struct {
    u8 pad0[0x2260];
    s32 state;
    u8 pad1[0x2280 - 0x2264];
    u16 f80;
    u8 pad2[0x2284 - 0x2282];
    s32 cnt;
    Buf buf;
} G;

extern G *data_ov123_020df180;
s32 OS_DisableInterrupts(void);
void OS_RestoreInterrupts(s32);
void WcmEditScanExParam(s32, s32, s32);
void WcmSetPhase(s32);
void DC_InvalidateRange(void *, u32);
s32 WM_StartScanEx(void *, Buf *);
void WcmWmcbScanEx(void);

s32 WCM_BeginSearchAsync(s32 a, s32 b, s32 c) {
    s32 irq;

    irq = OS_DisableInterrupts();
    if (data_ov123_020df180 == NULL) {
        OS_RestoreInterrupts(irq);
        return 1;
    }
    switch (data_ov123_020df180->state) {
        case 5:
            WcmEditScanExParam(a, b, c);
            OS_RestoreInterrupts(irq);
            return 2;
        case 6:
            WcmEditScanExParam(a, b, c);
            OS_RestoreInterrupts(irq);
            return 0;
        default:
            OS_RestoreInterrupts(irq);
            return 1;
        case 3:
            WcmEditScanExParam(a, b, c);
            DC_InvalidateRange(data_ov123_020df180->buf.p, data_ov123_020df180->buf.sz);
            data_ov123_020df180->cnt++;
            switch (WM_StartScanEx(WcmWmcbScanEx, &data_ov123_020df180->buf)) {
                case 2:
                    WcmSetPhase(5);
                    data_ov123_020df180->f80 = 3;
                    break;
                case 8:
                    OS_RestoreInterrupts(irq);
                    return 4;
                case 3:
                default:
                    WcmSetPhase(11);
                    OS_RestoreInterrupts(irq);
                    return 7;
            }
            OS_RestoreInterrupts(irq);
            return 3;
    }
}
