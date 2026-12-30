/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s32 OS_DisableInterrupts();                                /* extern */
M2C_UNK OS_RestoreInterrupts(s32);                         /* extern */
s32 WCM_DisconnectAsync();                          /* extern */
extern s32 data_ov123_020de51c;

s32 WifiSetupLink_StartDisconnect(void) {
    s32 temp_r4;

    temp_r4 = OS_DisableInterrupts();
    if ((data_ov123_020de51c == 7) && (WCM_DisconnectAsync() == 3)) {
        data_ov123_020de51c = 4;
        OS_RestoreInterrupts(temp_r4);
        return 1;
    }
    OS_RestoreInterrupts(temp_r4);
    return 0;
}
