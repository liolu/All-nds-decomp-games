/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 DWCi_MOV_WH_SetJudgeAcceptFunc(s32 *);
s32 WifiSetupShare_ClearPackets();
extern s32 WifiSetupShare_JudgeChild;

void _DWCi_MOV_ReadyMovUserID(void) {
    WifiSetupShare_ClearPackets();
    DWCi_MOV_WH_SetJudgeAcceptFunc(&WifiSetupShare_JudgeChild);
    sMoveWork->state_A90 = 8;
}
