/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 b[4];
} B4;
void WifiSetupBgPalette_CopyRow(s32, s32, s32);
extern B4 data_ov123_020d3a30;
extern s8 data_ov123_020dfb5c;
extern s32 data_ov123_020dfb64;

void WifiSetupMethodMenu_HighlightSelection(void) {
    B4 buf = data_ov123_020d3a30;
    WifiSetupBgPalette_CopyRow(data_ov123_020dfb64, buf.b[data_ov123_020dfb5c], buf.b[data_ov123_020dfb5c]);
}
