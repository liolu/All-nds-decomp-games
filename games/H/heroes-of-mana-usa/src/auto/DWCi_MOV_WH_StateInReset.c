/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WM_Reset(s32 *);
s32 DWCi_MOV_WH_SetError();
s32 DWCi_MOV_WH_ChangeSysState(s32);
extern s32 DWCi_MOV_WH_StateOutReset;

s32 DWCi_MOV_WH_StateInReset(void) {
    DWCi_MOV_WH_ChangeSysState(3);
    if (WM_Reset(&DWCi_MOV_WH_StateOutReset) == 2) {
        return 1;
    }
    DWCi_MOV_WH_SetError();
    return 0;
}
