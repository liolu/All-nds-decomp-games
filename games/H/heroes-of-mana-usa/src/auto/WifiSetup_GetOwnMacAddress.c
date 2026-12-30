/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

M2C_UNK OS_GetMacAddress();                         /* extern */

s32 WifiSetup_GetOwnMacAddress(void) {
    OS_GetMacAddress();
    return 1;
}
