/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 OS_DisableInterrupts();                                /* extern */
M2C_UNK OS_RestoreInterrupts(s32);                         /* extern */
s32 WCMi_GetSystemWork();                          /* extern */
s32 WcmSearchIndexedApList(M2C_UNK);                   /* extern */

s32 WCM_PointApList(M2C_UNK arg0) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = OS_DisableInterrupts();
    if (WCMi_GetSystemWork() == 0) {
        OS_RestoreInterrupts(temp_r5);
        return 0;
    }
    temp_r0 = WcmSearchIndexedApList(arg0);
    if (temp_r0 == 0) {
        OS_RestoreInterrupts(temp_r5);
        return 0;
    }
    OS_RestoreInterrupts(temp_r5);
    return temp_r0 + 0x10;
}
