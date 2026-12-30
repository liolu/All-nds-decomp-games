/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 b[4];
} B4;
void WifiSetupBgPalette_CopyRow(s32, s32, s32);
extern B4 data_ov123_020d81ac;
extern s8 data_ov123_020e467c;
extern s32 data_ov123_020e4684;

void WifiSetupMethodMenu_HighlightSelection(void) {
    B4 buf = data_ov123_020d81ac;
    WifiSetupBgPalette_CopyRow(data_ov123_020e4684, buf.b[data_ov123_020e467c], buf.b[data_ov123_020e467c]);
}
