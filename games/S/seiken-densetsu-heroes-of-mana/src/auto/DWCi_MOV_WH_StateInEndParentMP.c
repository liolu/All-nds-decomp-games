/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WM_EndMP(s32 *);
s32 DWCi_MOV_WH_SetError();
s32 DWCi_MOV_WH_ChangeSysState(s32);
extern s32 DWCi_MOV_WH_StateOutEndParentMP;

s32 DWCi_MOV_WH_StateInEndParentMP(void) {
    DWCi_MOV_WH_ChangeSysState(3);
    if (WM_EndMP(&DWCi_MOV_WH_StateOutEndParentMP) == 2) {
        return 1;
    }
    DWCi_MOV_WH_SetError();
    return 0;
}
