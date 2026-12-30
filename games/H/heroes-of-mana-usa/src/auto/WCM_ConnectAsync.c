/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern u8 *data_ov123_020df160;

s32 OS_DisableInterrupts(void);
void OS_RestoreInterrupts(s32);
void MI_CpuFill8(void *, s32, s32);
void MI_CpuCopy8(void *, void *, s32);
void WCM_UpdateOption(void *);
s32 WM_SetLifeTime(void *, s32, s32, s32, s32);
void WcmSetPhase(s32);
void WcmWmcbCommon(void);

s32 WCM_ConnectAsync(u8 *a, u8 *b, void *cb) {
    s32 old, r;

    old = OS_DisableInterrupts();
    if (data_ov123_020df160 == NULL) {
        OS_RestoreInterrupts(old);
        return 1;
    }
    switch (*(s32 *) (data_ov123_020df160 + 0x2260)) {
        case 3:
            if (a == NULL) {
                OS_RestoreInterrupts(old);
                return 1;
            }
            if (*(u16 *) (a + 0x3c) != 0) {
                OS_RestoreInterrupts(old);
                return 1;
            }
            if (b != NULL) {
                if (b[0] >= 4 || b[1] >= 4) {
                    OS_RestoreInterrupts(old);
                    return 1;
                }
                data_ov123_020df160[0x2250] = b[0];
                data_ov123_020df160[0x2251] = b[1];
                if (data_ov123_020df160[0x2250] == 0) {
                    MI_CpuFill8(data_ov123_020df160 + 0x2200, 0, 0x50);
                } else {
                    MI_CpuCopy8(b + 2, data_ov123_020df160 + 0x2200, 0x50);
                }
            } else {
                MI_CpuFill8(data_ov123_020df160 + 0x2200, 0, 0x52);
            }
            MI_CpuCopy8(a, data_ov123_020df160 + 0x2140, 0xc0);
            *(u16 *) (data_ov123_020df160 + 0x2170) = *(u16 *) (data_ov123_020df160 + 0x216e) | 3;
            WCM_UpdateOption(cb);
            break;
        case 8:
            OS_RestoreInterrupts(old);
            return 2;
        case 9:
            OS_RestoreInterrupts(old);
            return 0;
        default:
            OS_RestoreInterrupts(old);
            return 1;
    }
    r = WM_SetLifeTime(WcmWmcbCommon, 0xffff, 0x50, 0xffff, 0xffff);
    switch (r) {
        case 2:
            WcmSetPhase(8);
            *(u16 *) (data_ov123_020df160 + 0x2280) = 5;
            break;
        case 8:
            OS_RestoreInterrupts(old);
            return 4;
        case 3:
        default:
            WcmSetPhase(0xb);
            OS_RestoreInterrupts(old);
            return 7;
    }
    OS_RestoreInterrupts(old);
    return 3;
}
