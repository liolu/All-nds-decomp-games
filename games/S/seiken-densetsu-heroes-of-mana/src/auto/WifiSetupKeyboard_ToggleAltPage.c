/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupKeyboard_SetPage(M2C_UNK);               /* extern */
M2C_UNK WifiSetupSound_Play(M2C_UNK);               /* extern */
extern void *data_ov123_020dfa7c;

void WifiSetupKeyboard_ToggleAltPage(void) {
    M2C_UNK var_r0;

    if (M2C_FIELD(data_ov123_020dfa7c, u8 *, 0x11D) == 2) {
        var_r0 = 0;
    } else {
        var_r0 = 2;
    }
    WifiSetupKeyboard_SetPage(var_r0);
    WifiSetupSound_Play(1);
}
