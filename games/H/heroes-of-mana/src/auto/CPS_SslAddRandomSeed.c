/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 OS_DisableInterrupts();
s32 OS_RestoreInterrupts(s32);
s32 CPSi_sha1_result(s32 *, s32 *);
s32 CPSi_sha1_calc(s32 *, s32 *, s32);
s32 CPSi_sha1_init(s32 *);
extern s8 sSslRandSeeded;
extern M2C_UNK sSslRandomPool;

void CPS_SslAddRandomSeed(s32 *seed, s32 seedLen) {
    u8 context[92];
    s32 irqState;

    CPSi_sha1_init((void *) context);
    irqState = OS_DisableInterrupts();
    CPSi_sha1_calc((void *) context, &sSslRandomPool, 0x14);
    CPSi_sha1_calc((void *) context, seed, seedLen);
    CPSi_sha1_result((void *) context, &sSslRandomPool);
    OS_RestoreInterrupts(irqState);
    sSslRandSeeded = 1;
}
