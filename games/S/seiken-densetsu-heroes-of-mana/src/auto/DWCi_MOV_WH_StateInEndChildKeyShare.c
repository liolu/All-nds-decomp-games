/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 WM_EndKeySharing(void *);
s32 DWCi_MOV_WH_SetError();
s32 DWCi_MOV_WH_ChangeSysState(s32);

s32 DWCi_MOV_WH_StateInEndChildKeyShare(void) {
    if (sWhWork->sysState != 6) {
        return 0;
    }
    DWCi_MOV_WH_ChangeSysState(3);
    if (WM_EndKeySharing(((u8 *) sWhWork) + 0x1E00) == 2) {
        return 1;
    }
    DWCi_MOV_WH_SetError();
    return 0;
}
