#include "m2c.h"

s32 WifiSetupSystem_QueueCleanup();                          /* extern */
s32 WifiSetupSystem_RunCleanup();                          /* extern */

s32 WifiSetupSystem_DisconnectBlocking(void) {
    s32 temp_r0;

    if (WifiSetupSystem_QueueCleanup() == 0) {
        return 0;
    }
loop_2:
    temp_r0 = WifiSetupSystem_RunCleanup();
    if (temp_r0 != 1) {
        if (temp_r0 == 3) {
            return 0;
        }
        goto loop_2;
    }
    return 1;
}
