/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern u8 sLanguage;
extern u32 sAppOptions;

u8 WifiSetupApp_GetLanguageCode(void) {
    if (sLanguage == 6) {
        return 0x38U;
    }
    if ((sLanguage == 1) && !(((u32) sAppOptions >> 4) & 2)) {
        return 0x37U;
    }
    return (u8) (sLanguage + 0x31);
}
