/* compiler: 1.2/sp2p3 */
#include "m2c.h"
#include "ov123_state.h"
extern s32 OS_DisableInterrupts();
extern void OS_RestoreInterrupts(s32);
extern s32 _s32_div_f(s32, s32);
extern s32 OSi_ThreadInfo;
s32 SOCLi_GetOptimumSendBufLen(s32 len) {
    s32 n;
    s32 a, b;
    s32 old;
    s32 lim;
    void *p;
    p   = M2C_FIELD(M2C_FIELD(&OSi_ThreadInfo, void **, 4), void **, 0xA4);
    old = OS_DisableInterrupts();
    if (p != NULL) {
        if ((a = M2C_FIELD(p, u16 *, 0x2E)) != 0 && (b = M2C_FIELD(p, u16 *, 0x2C)) != 0) {
            lim = sCpsConfig.myMss;
            if (a > b) {
                a = b;
            }
            if (a > lim) {
                a = lim;
            }
            n = a * 2;
        } else {
            n = sCpsConfig.myMss * 2;
        }
    } else {
        n = sCpsConfig.myMss * 2;
    }
    OS_RestoreInterrupts(old);
    if (n > 0) {
        s32 t = _s32_div_f(len, n);
        if (t > 0) {
            return n * t;
        }
    }
    return len;
}
