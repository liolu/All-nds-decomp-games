/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s32 SOC_Cleanup();                          /* extern */
s32 WLLA_Disconnect();                          /* extern */

s32 AOSS_Disconnect(void) {
    s32 var_r0;

    if (SOC_Cleanup() < 0) {
        return -1;
    }
    if (WLLA_Disconnect() != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return 0 - var_r0;
}
