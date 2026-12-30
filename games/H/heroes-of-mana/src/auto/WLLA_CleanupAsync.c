/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s32 OS_DisableInterrupts();                                /* extern */
M2C_UNK OS_RestoreInterrupts(s32);                         /* extern */
s32 WCM_CleanupAsync();                          /* extern */
s32 WLLA_ResumeCommand();                          /* extern */
extern s32 data_ov123_020e2ff8;

s32 WLLA_CleanupAsync(void) {
    s32 temp_r4;

    temp_r4 = OS_DisableInterrupts();
    if (data_ov123_020e2ff8 == 3) {
        if (WCM_CleanupAsync() != 3) {
            OS_RestoreInterrupts(temp_r4);
            return 0;
        }
        data_ov123_020e2ff8 = 2;
        OS_RestoreInterrupts(temp_r4);
        return 1;
    }
    if (WLLA_ResumeCommand() == 1) {
        data_ov123_020e2ff8 = 2;
        OS_RestoreInterrupts(temp_r4);
        return 1;
    }
    OS_RestoreInterrupts(temp_r4);
    return 0;
}
