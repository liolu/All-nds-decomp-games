/* compiler: 1.2/sp2p3 */
#include "m2c.h"
s32 MI_CpuCopy8(void *, void *, s32);
s32 OS_DisableInterrupts();
s32 OS_RestoreInterrupts(s32);
s32 memcmp(u8 *, void *, s32);
extern u8 sSslSessionCache[];
void find_session_from_id(u8 *ssl) {
    s32 i;
    s32 irqState;
    u8 *entry;
    irqState      = OS_DisableInterrupts();
    *(ssl + 0x30) = 0;
    entry         = sSslSessionCache;
    for (i = 0; i < 4; i++, entry += 0x5C) {
        if (*(entry + 0x5A) != 0 && *(s32 *) (entry + 0x54) == 0 && *(u16 *) (entry + 0x58) == 0 &&
            memcmp(entry, ssl + 0x74, 0x20) == 0) {
            MI_CpuCopy8(entry + 0x20, ssl, 0x30);
            *(ssl + 0x30) = 1;
            break;
        }
    }
    OS_RestoreInterrupts(irqState);
}
