#include "m2c.h"

extern s32 sAppStateFunc;

void WifiSetupApp_SetStateFunc(s32 stateFunc) {
    sAppStateFunc = stateFunc;
}
