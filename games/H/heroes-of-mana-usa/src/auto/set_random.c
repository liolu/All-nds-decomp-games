/* compiler: 1.2/sp2p3 */
#include "m2c.h"
#include "ov123_state.h"

extern u8 sSslRandSeeded;
extern u8 sSslRandomPool[];
extern void CPS_SslAddRandomSeed(u32 *, s32);
extern void CPSi_sha1_init(u8 *);
extern s32 OS_DisableInterrupts(void);
extern void CPSi_sha1_calc(u8 *, u8 *, s32);
extern void CPSi_sha1_result_prng(u8 *, u8 *);
extern void OS_RestoreInterrupts(s32);

void set_random(u8 *out, s32 len) {
    u32 tmp;
    u8 S[0x14];
    u8 B[0x60];
    s32 lock;
    s32 n;
    s32 idx;
    s32 k;
    u32 c;
    s32 b;

    if (sSslRandSeeded == 0) {
        sCpsRandContext.state = sCpsRandContext.mul * sCpsRandContext.state + sCpsRandContext.inc;
        tmp                   = sCpsRandContext.state >> 32;
        CPS_SslAddRandomSeed(&tmp, 4);
    }
    n   = 0;
    idx = 0x14;
    while (n < len) {
        if (idx == 0x14) {
            CPSi_sha1_init(B);
            lock = OS_DisableInterrupts();
            CPSi_sha1_calc(B, sSslRandomPool, 0x14);
            CPSi_sha1_result_prng(B, S);
            c = 1;
            for (k = 0x13; k >= 0; k--) {
                tmp               = c + (sSslRandomPool[k] + S[k]);
                sSslRandomPool[k] = tmp;
                c                 = tmp >> 8;
            }
            OS_RestoreInterrupts(lock);
            idx = 0;
        }
        b = S[idx++];
        if (b != 0) {
            out[n++] = b;
        }
    }
}
