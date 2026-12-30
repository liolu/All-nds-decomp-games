/* compiler: 1.2/sp3 */
#include "m2c.h"
void WifiSetupCursor_ShowCorners(u16, u16, u16, u16);
s32 WifiSetupApp_HasOption(s32);
void WifiSetupSound_Play(s32);
extern s8 sMethodMenuMoveTable[];
extern u16 data_ov123_020d8230[][4][4];
extern u16 data_ov123_020d8232[][4][4];
extern u16 data_ov123_020d8234[][4][4];
extern s8 sMethodMenuNextCursor;
extern s8 sMethodMenuCursor;

void WifiSetupMethodMenu_MoveCursor(s32 direction) {
    s8 r4;
    s8 r2;
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 off;
    r4 = sMethodMenuCursor;
    r2 = *(s8 *) (direction + (s32) (sMethodMenuMoveTable + WifiSetupApp_HasOption(1) * 0x10 + r4 * 4));
    if (r2 == -1) {
        return;
    }
    if (r2 == 0) {
        sMethodMenuNextCursor = r4;
    }
    if (r2 == -2) {
        sMethodMenuCursor = sMethodMenuNextCursor;
    } else {
        sMethodMenuCursor = r2;
    }
    WifiSetupSound_Play(8);
    WifiSetupCursor_ShowCorners(data_ov123_020d8230[WifiSetupApp_HasOption(1)][sMethodMenuCursor][0],
                                data_ov123_020d8234[WifiSetupApp_HasOption(1)][sMethodMenuCursor][0],
                                data_ov123_020d8232[WifiSetupApp_HasOption(1)][sMethodMenuCursor][0],
                                data_ov123_020d8234[WifiSetupApp_HasOption(1)][sMethodMenuCursor][1]);
}
