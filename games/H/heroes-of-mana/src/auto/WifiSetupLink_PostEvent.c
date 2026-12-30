/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

M2C_UNK WifiSetupLink_PushEvent(M2C_UNK, s32);          /* extern */

void WifiSetupLink_PostEvent(M2C_UNK arg0) {
    WifiSetupLink_PushEvent(arg0, 0);
}
