#include "m2c.h"

s32 WifiSetup_GetLanguage();                          /* extern */

s32 WifiSetupMessages_GetTextB(s32 arg0) {
    return arg0 + 0xC14 + (WifiSetup_GetLanguage() << 9);
}
