/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s32 WifiSetupLink_PushEvent(s32, s32);

void WifiSetupLink_PostEvent(s32 event) {
    WifiSetupLink_PushEvent(event, 0);
}
