#include "m2c.h"
#include "ov123_state.h"

void DWCi_MOV_WH_SetError(s32 error) {
    if ((u32) (sWhWork->sysState - 9) > 1U) {
        sWhWork->errorCode = error;
    }
}
