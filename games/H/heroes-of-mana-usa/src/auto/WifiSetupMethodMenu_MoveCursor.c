/* compiler: 1.2/sp3 */
#include "m2c.h"
void WifiSetupCursor_ShowCorners(u16, u16, u16, u16);
s32 WifiSetupApp_HasOption(s32);
void WifiSetupSound_Play(s32);
extern s8 data_ov123_020d81d0[];
extern u16 data_ov123_020d8230[][4][4];
extern u16 data_ov123_020d8232[][4][4];
extern u16 data_ov123_020d8234[][4][4];
extern s8 data_ov123_020e4678;
extern s8 data_ov123_020e467c;

void WifiSetupMethodMenu_MoveCursor(s32 arg0) {
    s8 r4;
    s8 r2;
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 off;
    r4 = data_ov123_020e467c;
    r2 = *(s8 *) (arg0 + (s32) (data_ov123_020d81d0 + WifiSetupApp_HasOption(1) * 0x10 + r4 * 4));
    if (r2 == -1) {
        return;
    }
    if (r2 == 0) {
        data_ov123_020e4678 = r4;
    }
    if (r2 == -2) {
        data_ov123_020e467c = data_ov123_020e4678;
    } else {
        data_ov123_020e467c = r2;
    }
    WifiSetupSound_Play(8);
    WifiSetupCursor_ShowCorners(data_ov123_020d8230[WifiSetupApp_HasOption(1)][data_ov123_020e467c][0],
                                data_ov123_020d8234[WifiSetupApp_HasOption(1)][data_ov123_020e467c][0],
                                data_ov123_020d8232[WifiSetupApp_HasOption(1)][data_ov123_020e467c][0],
                                data_ov123_020d8234[WifiSetupApp_HasOption(1)][data_ov123_020e467c][1]);
}
