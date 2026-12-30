/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern M2C_UNK data_ov123_020e45e0;

void WifiSetupApp_SetTransition(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_ov123_020e45e0, s32 *, 0) = arg0;
    M2C_FIELD(&data_ov123_020e45e0, s32 *, 4) = arg1;
}
