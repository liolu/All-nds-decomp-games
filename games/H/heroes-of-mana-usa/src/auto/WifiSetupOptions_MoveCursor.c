/* compiler: 1.2/sp3 */
#include "m2c.h"

u8 FX_ModS32(s32, s32);
void WifiSetupSound_Play(s32);
void WifiSetupCursor_ShowCorners(u16, u16, u16, u16);
extern u8 data_ov123_020e45ec;
extern u16 data_ov123_020d7e94[];

void WifiSetupOptions_MoveCursor(s32 arg0) {
    s32 i;

    if (arg0 == 1) {
        data_ov123_020e45ec = FX_ModS32(data_ov123_020e45ec + 2, 3);
    } else {
        data_ov123_020e45ec = FX_ModS32(data_ov123_020e45ec + 1, 3);
    }
    WifiSetupSound_Play(8);
    i = data_ov123_020e45ec;
    WifiSetupCursor_ShowCorners(data_ov123_020d7e94[i * 4], data_ov123_020d7e94[i * 4 + 2], data_ov123_020d7e94[i * 4 + 1],
                                data_ov123_020d7e94[i * 4 + 3]);
}
