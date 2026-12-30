/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WM_StartKeySharing(s32, s32);
s32 DWCi_MOV_WH_SetError();
s32 DWCi_MOV_WH_ChangeSysState(s32);
extern s32 sWhWork;

s32 DWCi_MOV_WH_StateInStartParentKeyShare(void) {
    DWCi_MOV_WH_ChangeSysState(6);
    if (WM_StartKeySharing(sWhWork + 0x1E00, 0xD) == 2) {
        return 1;
    }
    DWCi_MOV_WH_SetError();
    return 0;
}
