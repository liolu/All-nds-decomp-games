#include "m2c.h"

s32 WifiSetup_GetLanguage();

s32 WifiSetupMessages_GetTextA(s32 self) {
    return self + 0x10 + (WifiSetup_GetLanguage() << 9);
}
