#include "m2c.h"

M2C_UNK WifiSetupRequest_ClearRecvHandler();                      /* extern */
M2C_UNK WifiSetupRequest_Abort(M2C_UNK, M2C_UNK);      /* extern */
extern void *data_ov123_020e4790;

void WifiSetupRequest_Cancel(void) {
    u32 temp_r0;

    WifiSetupRequest_ClearRecvHandler();
    if (data_ov123_020e4790 == NULL) {
        return;
    }
    temp_r0 = M2C_FIELD(data_ov123_020e4790, u32 *, 0xE08);
    switch (temp_r0) {
        default:
            break;
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
            WifiSetupRequest_Abort(0, 0);
            break;
    }
    M2C_FIELD(data_ov123_020e4790, u32 *, 0xE08) = 0U;
}
