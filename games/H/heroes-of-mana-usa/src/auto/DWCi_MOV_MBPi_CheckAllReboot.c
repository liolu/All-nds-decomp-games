/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 MB_EndToIdle();

void DWCi_MOV_MBPi_CheckAllReboot(void) {
    if (sMbpState->state != 4) {
        return;
    }
    if (sMbpState->connectChildBmp != sMbpState->rebootChildBmp) {
        return;
    }
    MB_EndToIdle();
}
