/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 DWCi_MOV_WH_StateInStartParent();
s32 DWCi_MOV_WH_StateInSetParentWEPKey();
s32 DWCi_MOV_WH_SetError();
s32 DWCi_MOV_WH_ChangeSysState(s32);

void DWCi_MOV_WH_StateOutSetParentParam(void *callback) {
    if (M2C_FIELD(callback, u16 *, 2) != 0) {
        DWCi_MOV_WH_SetError();
        DWCi_MOV_WH_ChangeSysState(9);
        return;
    }
    if (sWhWork->parentParamCallback != 0) {
        if (DWCi_MOV_WH_StateInSetParentWEPKey() != 0) {
            return;
        }
        DWCi_MOV_WH_ChangeSysState(9);
        return;
    }
    if (DWCi_MOV_WH_StateInStartParent() != 0) {
        return;
    }
    DWCi_MOV_WH_ChangeSysState(9);
}
