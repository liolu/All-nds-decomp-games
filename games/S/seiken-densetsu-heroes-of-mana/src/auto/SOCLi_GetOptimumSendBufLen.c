/* compiler: 1.2/sp2p3 */
#include "m2c.h"
extern s32 OS_DisableInterrupts();
extern void OS_RestoreInterrupts(s32);
extern s32 _s32_div_f(s32, s32);
extern M2C_UNK OSi_ThreadInfo;
extern M2C_UNK data_ov123_020dbef4;
s32 SOCLi_GetOptimumSendBufLen(s32 arg0) {
    s32 n;
    s32 a, b;
    s32 old;
    s32 lim;
    void *p;
    p   = M2C_FIELD(M2C_FIELD(&OSi_ThreadInfo, void **, 4), void **, 0xA4);
    old = OS_DisableInterrupts();
    if (p != NULL) {
        if ((a = M2C_FIELD(p, u16 *, 0x2E)) != 0 && (b = M2C_FIELD(p, u16 *, 0x2C)) != 0) {
            lim = M2C_FIELD(&data_ov123_020dbef4, s32 *, 0x24);
            if (a > b) {
                a = b;
            }
            if (a > lim) {
                a = lim;
            }
            n = a * 2;
        } else {
            n = M2C_FIELD(&data_ov123_020dbef4, s32 *, 0x24) * 2;
        }
    } else {
        n = M2C_FIELD(&data_ov123_020dbef4, s32 *, 0x24) * 2;
    }
    OS_RestoreInterrupts(old);
    if (n > 0) {
        s32 t = _s32_div_f(arg0, n);
        if (t > 0) {
            return n * t;
        }
    }
    return arg0;
}
