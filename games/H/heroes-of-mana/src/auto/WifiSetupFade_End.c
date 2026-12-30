#include "m2c.h"

s32 DWCi_HEAPlFree_(s32 *);
extern M2C_UNK sFade;

void WifiSetupFade_End(void) {
    DWCi_HEAPlFree_(&sFade);
}
