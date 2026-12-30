/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK DWCi_MOV_WH_SetJudgeAcceptFunc(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupShare_ClearPackets();                      /* extern */
extern void *data_ov123_020e46ec;
extern M2C_UNK WifiSetupShare_JudgeChild;

void _DWCi_MOV_ReadyMovUserID(void) {
    WifiSetupShare_ClearPackets();
    DWCi_MOV_WH_SetJudgeAcceptFunc(&WifiSetupShare_JudgeChild);
    M2C_FIELD(data_ov123_020e46ec, s8 *, 0xA90) = 8;
}
