/* compiler: 1.2/sp3 */
#include "m2c.h"

void WifiSetupSound_Play(s32);
void WifiSetupCursor_ShowCorners(u16, u16, u16, u16);
extern u8 data_ov123_020dfac0;
extern u16 data_ov123_020d3694[];

void WifiSetupTopMenu_MoveCursor(s32 arg0) {
    s32 i;

    if (arg0 == 1) {
        goto done;
    }
    if (arg0 == 3) {
        goto done;
    }
    data_ov123_020dfac0 ^= 1;
    WifiSetupSound_Play(8);
    i = data_ov123_020dfac0;
    WifiSetupCursor_ShowCorners(data_ov123_020d3694[i * 4], data_ov123_020d3694[i * 4 + 2], data_ov123_020d3694[i * 4 + 1],
                                data_ov123_020d3694[i * 4 + 3]);
done:
    return;
}
