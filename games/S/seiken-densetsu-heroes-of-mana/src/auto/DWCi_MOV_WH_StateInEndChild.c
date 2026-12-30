/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WM_Disconnect(s32 *, s32);
s32 DWCi_MOV_WH_Reset();
s32 DWCi_MOV_WH_SetError();
s32 DWCi_MOV_WH_ChangeSysState(s32);
extern s32 DWCi_MOV_WH_StateOutEndChild;

s32 DWCi_MOV_WH_StateInEndChild(void) {
    DWCi_MOV_WH_ChangeSysState(3);
    if (WM_Disconnect(&DWCi_MOV_WH_StateOutEndChild, 0) == 2) {
        return 1;
    }
    DWCi_MOV_WH_SetError();
    DWCi_MOV_WH_Reset();
    return 0;
}
