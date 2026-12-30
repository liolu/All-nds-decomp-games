/* compiler: 1.2/sp2p3 */
#include "m2c.h"
s32 OS_DisableInterrupts(void);
void OS_RestoreInterrupts(s32);
void WcmSetPhase(s32);
extern u8 *data_ov123_020df180;
s32 WCM_EndSearchAsync(void) {
    s32 en;
    en = OS_DisableInterrupts();
    if (data_ov123_020df180 == 0) {
        OS_RestoreInterrupts(en);
        return 1;
    }
    switch (*(s32 *) (data_ov123_020df180 + 0x2260)) {
        case 6:
            WcmSetPhase(7);
            *(s16 *) (data_ov123_020df180 + 0x2280) = 4;
            break;
        case 7:
            OS_RestoreInterrupts(en);
            return 2;
        case 3:
            OS_RestoreInterrupts(en);
            return 0;
        default:
            OS_RestoreInterrupts(en);
            return 1;
    }
    OS_RestoreInterrupts(en);
    return 3;
}
