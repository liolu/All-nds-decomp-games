/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 WM_StartParent(s32 *);
s32 DWCi_MOV_WH_SetError();
extern s32 DWCi_MOV_WH_StateOutStartParent;

s32 DWCi_MOV_WH_StateInStartParent(void) {
    if ((u32) (sWhWork->sysState - 4) <= 2U) {
        return 1;
    }
    if (WM_StartParent(&DWCi_MOV_WH_StateOutStartParent) != 2) {
        DWCi_MOV_WH_SetError();
        return 0;
    }
    sWhWork->unk_50            = 0;
    sWhWork->connectBitmap_s16 = 1;
    return 1;
}
