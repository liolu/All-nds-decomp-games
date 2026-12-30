/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s32 OS_GetMacAddress();

s32 WifiSetup_GetOwnMacAddress(void) {
    OS_GetMacAddress();
    return 1;
}
