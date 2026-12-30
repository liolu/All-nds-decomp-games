#include "m2c.h"

s32 WifiSetup_GetLanguage();                          /* extern */

s32 WifiSetupMessages_GetTextA(s32 arg0) {
    return arg0 + 0x10 + (WifiSetup_GetLanguage() << 9);
}
