/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 DWCi_MOV_WH_End();
s32 DWCi_MOV_WH_GetSystemState();

s32 _DWCi_MOVEnd(void) {
    if (DWCi_MOV_WH_GetSystemState() != 1) {
        return 0;
    }
    DWCi_MOV_WH_End();
    sMoveWork->state_A90 = 1;
    return 1;
}
