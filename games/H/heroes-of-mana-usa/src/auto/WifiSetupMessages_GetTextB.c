#include "m2c.h"

s32 WifiSetup_GetLanguage();

s32 WifiSetupMessages_GetTextB(s32 self) {
    return self + 0xC14 + (WifiSetup_GetLanguage() << 9);
}
