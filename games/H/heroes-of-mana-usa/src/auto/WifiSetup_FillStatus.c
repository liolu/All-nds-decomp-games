/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s32 WifiSetup_GetTimeMs();                          /* extern */
extern s32 data_ov123_020dd55c;
extern s32 data_ov123_020e3048;
extern s32 data_ov123_020e3088;

s32 WifiSetup_FillStatus(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = (s32) data_ov123_020e3048;
    if (data_ov123_020dd55c == -1) {
        M2C_FIELD(arg0, s32 *, 4) = -1;
    } else {
        M2C_FIELD(arg0, s32 *, 4) = (s32) (data_ov123_020dd55c - WifiSetup_GetTimeMs());
    }
    M2C_FIELD(arg0, s32 *, 8) = (s32) data_ov123_020e3088;
    return 1;
}
