/* compiler: 1.2/sp3 */
#include "m2c.h"

u8 FX_ModS32(s32, s32);
void WifiSetupSound_Play(s32);
void WifiSetupCursor_ShowCorners(u16, u16, u16, u16);
extern u8 sOptionsCursor;
extern u16 data_ov123_020d7e98[];

void WifiSetupOptions_MoveCursor(s32 direction) {
    s32 i;

    if (direction == 1) {
        sOptionsCursor = FX_ModS32(sOptionsCursor + 2, 3);
    } else {
        sOptionsCursor = FX_ModS32(sOptionsCursor + 1, 3);
    }
    WifiSetupSound_Play(8);
    i = sOptionsCursor;
    WifiSetupCursor_ShowCorners(data_ov123_020d7e98[i * 4], data_ov123_020d7e98[i * 4 + 2], data_ov123_020d7e98[i * 4 + 1],
                                data_ov123_020d7e98[i * 4 + 3]);
}
