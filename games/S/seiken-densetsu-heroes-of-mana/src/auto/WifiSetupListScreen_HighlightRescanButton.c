/* compiler: 1.2/sp3 */
#include "m2c.h"
void WifiSetupBgPalette_CopyRow(s32, s32, s32);
extern u8 data_ov123_020d373c;
typedef struct {
    u8 p[8];
    s32 f;
} S;
extern S *data_ov123_020dfb14;
void WifiSetupListScreen_HighlightRescanButton(void) {
    volatile u8 v = data_ov123_020d373c;
    u8 a          = v;
    WifiSetupBgPalette_CopyRow(data_ov123_020dfb14->f, a, a);
}
