/* compiler: 1.2/sp3 */
#include "m2c.h"
void WifiSetupBgPalette_CopyRow(s32, s32, s32);
extern u8 data_ov123_020d7eb4;
typedef struct {
    u8 p[8];
    s32 f;
} S;
extern S *data_ov123_020e4634;
void WifiSetupListScreen_HighlightRescanButton(void) {
    volatile u8 v = data_ov123_020d7eb4;
    u8 a          = v;
    WifiSetupBgPalette_CopyRow(data_ov123_020e4634->f, a, a);
}
