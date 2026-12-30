/* compiler: 1.2/sp3 */
#include "m2c.h"

void WifiSetupSound_Play(s32);
void WifiSetupCursor_ShowCorners(u16, u16, u16, u16);
extern u8 sTopMenuCursor;
extern u16 data_ov123_020d7e0c[];

void WifiSetupTopMenu_MoveCursor(s32 direction) {
    s32 i;

    if (direction == 1) {
        goto done;
    }
    if (direction == 3) {
        goto done;
    }
    sTopMenuCursor ^= 1;
    WifiSetupSound_Play(8);
    i = sTopMenuCursor;
    WifiSetupCursor_ShowCorners(data_ov123_020d7e0c[i * 4], data_ov123_020d7e0c[i * 4 + 2], data_ov123_020d7e0c[i * 4 + 1],
                                data_ov123_020d7e0c[i * 4 + 3]);
done:
    return;
}
