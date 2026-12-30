/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 OS_SleepThread(s32);
s32 OS_DisableInterrupts();
s32 OS_RestoreInterrupts(s32);
s32 CPSi_Rand();

void CPSi_TcpListenRaw(void *soc) {
    s32 irqState;

    M2C_FIELD(soc, s32 *, 0x28) = CPSi_Rand();
    M2C_FIELD(soc, s8 *, 8)     = 1;
    irqState                    = OS_DisableInterrupts();
    M2C_FIELD(soc, s32 *, 4)    = 1;
    OS_SleepThread(0);
    OS_RestoreInterrupts(irqState);
}
