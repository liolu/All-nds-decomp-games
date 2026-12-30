#include "m2c.h"
#include "ov123_state.h"

void DWCi_SetState(s32 state2) {
    stpDwcCnt->lastState = stpDwcCnt->state;
    stpDwcCnt->state     = state2;
}
