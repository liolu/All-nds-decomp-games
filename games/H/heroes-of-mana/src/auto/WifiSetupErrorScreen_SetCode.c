#include "m2c.h"

extern s32 sErrorScreenCode;

void WifiSetupErrorScreen_SetCode(s32 errorCode) {
    sErrorScreenCode = errorCode;
}
