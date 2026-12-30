/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void MI_CpuCopy8(void *, void *, s32);
u64 OS_GetTick(void);
s32 OS_DisableInterrupts(void);
void OS_RestoreInterrupts(s32);
extern u8 sSslSessionCache[];

void cache_session(u8 *sessionId, s32 address, s32 port) {
    u8 *best;
    s32 irqState;
    u32 now;
    s32 i;
    u32 score;
    u8 *entry;
    u32 age;
    u8 used;

    irqState = OS_DisableInterrupts();
    now      = OS_GetTick() >> 16;
    best     = sSslSessionCache;
    score    = 0;
    i        = 0;
    entry    = best;
    for (; i < 4; i++, entry += 0x5C) {
        used = entry[0x5A];
        if (used != 0 && address != 0 && address == *(s32 *) (entry + 0x54) && port != 0 && port == *(u16 *) (entry + 0x58)) {
            best = entry;
            break;
        }
        if (score != -1U) {
            if (used == 0) {
                score = -1U;
                best  = entry;
            } else {
                age = now - *(u32 *) (entry + 0x50);
                if (age > score) {
                    score = age;
                    best  = entry;
                }
            }
        }
    }
    MI_CpuCopy8(sessionId + 0x74, best, 0x20);
    MI_CpuCopy8(sessionId, best + 0x20, 0x30);
    *(u32 *) (best + 0x50) = now;
    best[0x5A]             = 1;
    *(s32 *) (best + 0x54) = address;
    *(s16 *) (best + 0x58) = port;
    OS_RestoreInterrupts(irqState);
}
