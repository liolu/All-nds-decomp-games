/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK OS_DisableInterrupts();                            /* extern */
M2C_UNK OS_RestoreInterrupts(s32);                         /* extern */
extern void *data_ov123_020df160;

s32 WCM_GetPhase(void) {
    s32 state;
    s32 var;

    state = OS_DisableInterrupts();
    var   = 0;
    if (data_ov123_020df160 != NULL) {
        var = M2C_FIELD(data_ov123_020df160, s32 *, 0x2260);
    }
    OS_RestoreInterrupts(state);
    return var;
}
