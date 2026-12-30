#include "m2c.h"

s32 WifiSetup_GetLanguage();

s32 WifiSetupTextPage_GetLine(s32 page, s32 lineIndex) {
    return (WifiSetup_GetLanguage() * 0xA00) + (page + 4) + (lineIndex << 9);
}
