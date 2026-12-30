/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s32 SOC_Cleanup();
s32 WLLA_Disconnect();

s32 AOSS_Disconnect(void) {
    s32 failed;

    if (SOC_Cleanup() < 0) {
        return -1;
    }
    if (WLLA_Disconnect() != 0) {
        failed = 1;
    } else {
        failed = 0;
    }
    return 0 - failed;
}
