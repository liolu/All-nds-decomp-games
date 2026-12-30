/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 DWCi_FNTlDeleteBgLcd(s32);
extern u8 sTitleMessageShown;

s32 WifiSetupMessage_Hide(void) {
    if (sTitleMessageShown == 0) {
        return 0;
    }
    DWCi_FNTlDeleteBgLcd(1);
    sTitleMessageShown = 0;
    return 1;
}
