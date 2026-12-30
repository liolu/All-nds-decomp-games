#include "m2c.h"

M2C_UNK OS_FreeToHeap(M2C_UNK, M2C_UNK, s32);       /* extern */
s32 OS_DisableInterrupts();                                /* extern */
M2C_UNK OS_RestoreInterrupts(s32);                         /* extern */

void WifiSetupPlatform_DwcFree(void *arg0, s32 arg1) {
    s32 temp_r4;

    if (arg1 == 0) {
        return;
    }
    temp_r4 = OS_DisableInterrupts();
    OS_FreeToHeap(0, -1, arg1);
    OS_RestoreInterrupts(temp_r4);
}
