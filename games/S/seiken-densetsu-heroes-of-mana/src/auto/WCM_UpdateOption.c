/* compiler: 1.2/sp2p3 */
#include "m2c.h"
#include "ov123_state.h"
s32 OS_DisableInterrupts(void);
void OS_RestoreInterrupts(s32);
u32 WCM_UpdateOption(u32 arg) {
    s32 e      = OS_DisableInterrupts();
    WcmWork *r = wcmWork2;
    u32 flags  = 0;
    u32 old    = r->option;
    if (r == 0) {
        OS_RestoreInterrupts(e);
        return 0;
    }
    if (arg & 0x8000) {
        flags |= 0x3ffe;
        if (!(arg & 0x3ffe)) {
            arg |= 0xa082;
        }
    }
    if (arg & 0x20000) {
        flags |= 0x10000;
    }
    if (arg & 0x80000) {
        flags |= 0x40000;
    }
    if (arg & 0x200000) {
        flags |= 0x100000;
    }
    if (arg & 0x800000) {
        flags |= 0x400000;
    }
    wcmWork2->option = arg | (old & ~flags);
    OS_RestoreInterrupts(e);
    return old;
}
