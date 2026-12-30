/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s32 OS_DisableInterrupts();                                /* extern */
M2C_UNK OS_RestoreInterrupts(s32);                         /* extern */
s32 WCM_CleanupAsync();                          /* extern */
s32 WifiSetupLink_ReturnToIdle();                          /* extern */
extern s32 data_ov123_020e305c;

s32 WifiSetupLink_StartCleanup(void) {
    s32 temp_r4;

    temp_r4 = OS_DisableInterrupts();
    if (data_ov123_020e305c == 3) {
        if (WCM_CleanupAsync() != 3) {
            OS_RestoreInterrupts(temp_r4);
            return 0;
        }
        data_ov123_020e305c = 2;
        OS_RestoreInterrupts(temp_r4);
        return 1;
    }
    if (WifiSetupLink_ReturnToIdle() == 1) {
        data_ov123_020e305c = 2;
        OS_RestoreInterrupts(temp_r4);
        return 1;
    }
    OS_RestoreInterrupts(temp_r4);
    return 0;
}
