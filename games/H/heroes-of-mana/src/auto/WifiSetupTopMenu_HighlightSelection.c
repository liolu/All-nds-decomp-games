/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct {
    u8 a;
    u8 b;
} P;
extern P data_ov123_020d7dfc;
extern u8 data_ov123_020e4600;
extern s32 data_ov123_020e4604;
void WifiSetupBgPalette_CopyRow(s32, u8, u8);

void WifiSetupTopMenu_HighlightSelection(void) {
    P s;
    u8 t;
    s = data_ov123_020d7dfc;
    t = ((u8 *) &s)[data_ov123_020e4600];
    WifiSetupBgPalette_CopyRow(data_ov123_020e4604, t, t);
}
