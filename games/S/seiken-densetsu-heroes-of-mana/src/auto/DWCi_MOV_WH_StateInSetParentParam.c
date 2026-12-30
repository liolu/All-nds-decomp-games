/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WM_SetParentParameter(s32 *, s32);
s32 DWCi_MOV_WH_SetError();
s32 DWCi_MOV_WH_ChangeSysState(s32);
extern s32 sWhWork;
extern s32 DWCi_MOV_WH_StateOutSetParentParam;

s32 DWCi_MOV_WH_StateInSetParentParam(void) {
    DWCi_MOV_WH_ChangeSysState(3);
    if (WM_SetParentParameter(&DWCi_MOV_WH_StateOutSetParentParam, sWhWork) == 2) {
        return 1;
    }
    DWCi_MOV_WH_SetError();
    DWCi_MOV_WH_ChangeSysState(9);
    return 0;
}
