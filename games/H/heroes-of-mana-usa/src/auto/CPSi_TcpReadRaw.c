/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 OS_SleepThread(s32);
s32 OS_YieldThread();
s32 OS_DisableInterrupts();
s32 OS_RestoreInterrupts(s32);

s32 CPSi_TcpReadRaw(s32 *lenOut, void *soc) {
    s32 irqState;

    if ((M2C_FIELD(soc, s32 *, 0x44) == 0) && (M2C_FIELD(soc, u8 *, 8) == 4)) {
        irqState = OS_DisableInterrupts();
        while ((M2C_FIELD(soc, s32 *, 0x44) == 0) && (M2C_FIELD(soc, u8 *, 8) == 4)) {
            M2C_FIELD(soc, s32 *, 4) = 2;
            OS_SleepThread(0);
        }
        OS_RestoreInterrupts(irqState);
    } else {
        OS_YieldThread();
    }
    *lenOut = M2C_FIELD(soc, s32 *, 0x44);
    if (*lenOut != 0) {
        return M2C_FIELD(soc, s32 *, 0x40);
    }
    return 0;
}
