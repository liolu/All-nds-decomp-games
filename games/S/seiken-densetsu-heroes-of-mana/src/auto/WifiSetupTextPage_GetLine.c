#include "m2c.h"

s32 WifiSetupTextPage_GetLine(s32 page, s32 lineIndex) {
    return (page + 4) + (lineIndex << 9);
}