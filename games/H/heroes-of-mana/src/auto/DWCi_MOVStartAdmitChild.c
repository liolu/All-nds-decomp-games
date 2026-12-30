/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 DWCi_MOV_WH_Initialize();
s32 _DWCi_MOVPrepare();

s32 DWCi_MOVStartAdmitChild(void) {
    u8 moveState;

    moveState = sMoveWork->state;
    if ((moveState == 1) || (moveState == 0x1A) || (moveState == 0x1D)) {
        _DWCi_MOVPrepare();
        DWCi_MOV_WH_Initialize();
        sMoveWork->state = 2U;
        return 1;
    }
    return 0;
}
