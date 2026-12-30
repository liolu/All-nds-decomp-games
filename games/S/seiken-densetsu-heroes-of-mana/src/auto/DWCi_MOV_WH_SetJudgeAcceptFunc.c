#include "m2c.h"
#include "ov123_state.h"

void DWCi_MOV_WH_SetJudgeAcceptFunc(s32 func) {
    sWhWork->judgeAcceptFunc = func;
}
