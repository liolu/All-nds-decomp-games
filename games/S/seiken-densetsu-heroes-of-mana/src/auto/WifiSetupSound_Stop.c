#include "m2c.h"

M2C_UNK NNS_SndPlayerStopSeq(s32, M2C_UNK);                /* extern */
extern s32 data_ov123_020dfb94;

void WifiSetupSound_Stop(void) {
    NNS_SndPlayerStopSeq(data_ov123_020dfb94 + 0x90, 0);
}
