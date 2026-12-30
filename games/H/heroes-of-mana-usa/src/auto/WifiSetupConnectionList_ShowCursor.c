/* compiler: 1.2/sp3 */
#include "m2c.h"

void WifiSetupCursor_ShowCorners(u16, u16, u16, u16);
void WifiSetupCursor_ShowPair(s32, u16, u16, u16);
extern u8 data_ov123_020e4670;
extern u16 data_ov123_020d8174[];

void WifiSetupConnectionList_ShowCursor(void) {
    u32 i;

    i = data_ov123_020e4670;
    if (i < 4U) {
        WifiSetupCursor_ShowCorners(data_ov123_020d8174[i * 4], data_ov123_020d8174[i * 4 + 2], data_ov123_020d8174[i * 4 + 1],
                                    data_ov123_020d8174[i * 4 + 3]);
    } else {
        WifiSetupCursor_ShowPair(0, data_ov123_020d8174[i * 4], data_ov123_020d8174[i * 4 + 2],
                                 data_ov123_020d8174[i * 4 + 1]);
    }
}
