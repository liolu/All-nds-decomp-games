/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK OS_SleepThread(M2C_UNK);                    /* extern */
s32 OS_DisableInterrupts();                                /* extern */
M2C_UNK OS_RestoreInterrupts(s32);                         /* extern */
s32 CPSi_Rand();                          /* extern */

void CPSi_TcpListenRaw(void *arg0) {
    s32 temp_r4;

    M2C_FIELD(arg0, s32 *, 0x28) = CPSi_Rand();
    M2C_FIELD(arg0, s8 *, 8)     = 1;
    temp_r4                      = OS_DisableInterrupts();
    M2C_FIELD(arg0, s32 *, 4)    = 1;
    OS_SleepThread(0);
    OS_RestoreInterrupts(temp_r4);
}
