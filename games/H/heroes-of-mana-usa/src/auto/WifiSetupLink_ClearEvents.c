/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s32 OS_DisableInterrupts(void);
void OS_RestoreInterrupts(s32);
extern s32 data_ov123_020e3078;
extern s32 data_ov123_020e307c;
extern s32 data_ov123_020e30ac;

void WifiSetupLink_ClearEvents(void) {
    s32 i;
    s32 *p;
    s32 old;

    old                 = OS_DisableInterrupts();
    data_ov123_020e3078 = 0;
    data_ov123_020e307c = 0;
    p                   = &data_ov123_020e30ac;
    i                   = 0;
    do {
        *p++ = 0;
        i++;
    } while (i < 4);
    OS_RestoreInterrupts(old);
}
