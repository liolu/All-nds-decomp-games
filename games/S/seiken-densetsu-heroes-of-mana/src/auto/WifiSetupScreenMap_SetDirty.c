#include "m2c.h"
#include "ov123_state.h"

extern ScreenMapWork *sScreenMap;

void WifiSetupScreenMap_SetDirty(void) {
    sScreenMap->dirty = 1;
}
