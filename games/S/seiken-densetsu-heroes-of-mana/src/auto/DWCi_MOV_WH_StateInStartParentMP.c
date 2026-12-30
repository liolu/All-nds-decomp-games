/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 WM_StartMP(s32 *, void *, u16, void *, s32, s32);
s32 DWCi_MOV_WH_SetError();
s32 DWCi_MOV_WH_ChangeSysState(s32);
extern s32 DWCi_MOV_WH_StateOutStartParentMP;

s32 DWCi_MOV_WH_StateInStartParentMP(void) {
    if ((u32) (sWhWork->sysState - 4) <= 2U) {
        return 1;
    }
    DWCi_MOV_WH_ChangeSysState(4);
    if (WM_StartMP(&DWCi_MOV_WH_StateOutStartParentMP, ((u8 *) sWhWork) + 0x1060, (u16) sWhWork->recvBufSize,
                   ((u8 *) sWhWork) + 0xF80, (s32) (u16) sWhWork->sendBufSize, 1) == 2) {
        return 1;
    }
    DWCi_MOV_WH_SetError();
    return 0;
}
