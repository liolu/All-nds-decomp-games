#include "m2c.h"

M2C_UNK NNS_SndArcPlayerStartSeqArc(s32, M2C_UNK, M2C_UNK);       /* extern */
extern s32 data_ov123_020dfb94;

void WifiSetupSound_Play(M2C_UNK arg0) {
    NNS_SndArcPlayerStartSeqArc(data_ov123_020dfb94 + 0x90, 0, arg0);
}
