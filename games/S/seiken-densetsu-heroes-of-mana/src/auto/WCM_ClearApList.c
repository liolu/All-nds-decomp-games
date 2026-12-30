/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK MI_CpuFill8(s32, M2C_UNK, s32);             /* extern */
s32 OS_DisableInterrupts();                                /* extern */
M2C_UNK OS_RestoreInterrupts(s32);                         /* extern */
void *WCMi_GetSystemWork();                        /* extern */

void WCM_ClearApList(void) {
    s32 temp_r0_2;
    s32 temp_r4;
    void *temp_r0;
    s32 n;

    temp_r4 = OS_DisableInterrupts();
    temp_r0 = WCMi_GetSystemWork();
    if (temp_r0 == NULL) {
        OS_RestoreInterrupts(temp_r4);
        return;
    }
    temp_r0_2 = M2C_FIELD(temp_r0, s32 *, 0x2270);
    if (temp_r0_2 != 0) {
        n = M2C_FIELD(temp_r0, s32 *, 0x2274);
        if (n > 0) {
            MI_CpuFill8(temp_r0_2, 0, n);
        }
    }
    OS_RestoreInterrupts(temp_r4);
}
