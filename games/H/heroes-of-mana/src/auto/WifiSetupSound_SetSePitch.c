#include "m2c.h"

M2C_UNK NNS_SndPlayerSetTrackPitch(s32, M2C_UNK, M2C_UNK);       /* extern */
extern s32 data_ov123_020e46d4;

void WifiSetupSound_SetSePitch(M2C_UNK arg0, M2C_UNK arg1) {
    NNS_SndPlayerSetTrackPitch(data_ov123_020e46d4 + 0x90, arg0, arg1);
}
