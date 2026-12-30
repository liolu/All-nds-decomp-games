/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"
void WifiSetupBgPalette_CopyRow(s32, s32, s32);
extern u8 data_ov123_020d7eb8;
void WifiSetupListScreen_HighlightRescanButton(void) {
    volatile u8 v = data_ov123_020d7eb8;
    u8 a          = v;
    WifiSetupBgPalette_CopyRow(sApList->bgData2, a, a);
}
