#include "m2c.h"

s32 DWCi_HEAPlFree_(s32 *);
extern M2C_UNK sBackgroundMap;

void WifiSetupBackground_Free(void) {
    DWCi_HEAPlFree_(&sBackgroundMap);
}
