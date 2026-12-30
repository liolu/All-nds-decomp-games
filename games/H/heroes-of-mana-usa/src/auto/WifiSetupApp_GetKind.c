#include "m2c.h"

extern s32 sAppOptions;

u32 WifiSetupApp_GetKind(void) {
    return GET_BITS(sAppOptions, 0, 4);
}
