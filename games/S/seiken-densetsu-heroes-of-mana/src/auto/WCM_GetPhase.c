/* compiler: 1.2/sp2p3 */
#include "m2c.h"
#include "ov123_state.h"

s32 OS_DisableInterrupts();
s32 OS_RestoreInterrupts(s32);

s32 WCM_GetPhase(void) {
    s32 state;
    s32 var;

    state = OS_DisableInterrupts();
    var   = 0;
    if (((u8 *) wcmWork2) != NULL) {
        var = wcmWork2->phase;
    }
    OS_RestoreInterrupts(state);
    return var;
}
