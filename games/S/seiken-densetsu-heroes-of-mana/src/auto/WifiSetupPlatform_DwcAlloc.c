#include "m2c.h"

s32 OS_AllocFromHeap(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
s32 OS_DisableInterrupts();                                /* extern */
M2C_UNK OS_RestoreInterrupts(s32);                         /* extern */

s32 WifiSetupPlatform_DwcAlloc(void *arg0, M2C_UNK arg1) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = OS_DisableInterrupts();
    temp_r4 = OS_AllocFromHeap(0, -1, arg1);
    OS_RestoreInterrupts(temp_r5);
    return temp_r4;
}
