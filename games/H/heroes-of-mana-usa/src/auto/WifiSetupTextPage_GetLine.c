#include "m2c.h"

s32 WifiSetup_GetLanguage();                          /* extern */

s32 WifiSetupTextPage_GetLine(s32 arg0, s32 arg1) {
    return (WifiSetup_GetLanguage() * 0xA00) + (arg0 + 4) + (arg1 << 9);
}
