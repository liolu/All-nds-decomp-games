#include "m2c.h"
#include "ov123_state.h"

s32 DWCi_MOV_WH_GetSystemState(void) {
    return sWhWork->sysState;
}
