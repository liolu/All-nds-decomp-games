/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

extern void (*sSetupFree)(s32 a0);

void WifiSetup_Free(s32 a0) {
    sSetupFree(a0);
}
