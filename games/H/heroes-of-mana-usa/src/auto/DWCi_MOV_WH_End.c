/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 WM_End(s32 *);
s32 OS_Terminate();
s32 DWCi_MOV_WH_ChangeSysState(s32);
extern s32 DWCi_MOV_WH_StateOutEnd;

s32 DWCi_MOV_WH_End(void) {
    if (sWhWork->sysState != 1) {
        OS_Terminate();
    }
    DWCi_MOV_WH_ChangeSysState(3);
    if (WM_End(&DWCi_MOV_WH_StateOutEnd) == 2) {
        return 1;
    }
    DWCi_MOV_WH_ChangeSysState(9);
    return 0;
}
