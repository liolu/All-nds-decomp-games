/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 WifiSetupKeyboard_SetPage(s32);
s32 WifiSetupSound_Play(s32);

void WifiSetupKeyboard_ToggleShift(void) {
    s32 page2;

    if (sKeyboard->page != 1) {
        page2 = 1;
    } else {
        page2 = 0;
    }
    WifiSetupKeyboard_SetPage(page2);
    WifiSetupSound_Play(1);
}
