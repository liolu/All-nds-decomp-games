/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WM_EndKeySharing(s32);
s32 DWCi_MOV_WH_SetError();
extern s32 sWhWork;

s32 DWCi_MOV_WH_StateInEndParentKeyShare(void) {
    if (WM_EndKeySharing(sWhWork + 0x1E00) == 2) {
        return 1;
    }
    DWCi_MOV_WH_SetError();
    return 0;
}
