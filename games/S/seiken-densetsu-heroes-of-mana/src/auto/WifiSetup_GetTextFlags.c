/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupApp_GetLanguage();                          /* extern */
extern M2C_UNK data_ov123_020d324c;

s32 WifiSetup_GetTextFlags(void) {
    return *(s32 *) ((u8 *) &data_ov123_020d324c + (WifiSetupApp_GetLanguage() * 4));
}
