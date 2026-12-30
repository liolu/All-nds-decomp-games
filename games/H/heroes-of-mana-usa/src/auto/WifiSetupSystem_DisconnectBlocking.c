#include "m2c.h"

s32 WifiSetupSystem_QueueCleanup();
s32 WifiSetupSystem_RunCleanup();

s32 WifiSetupSystem_DisconnectBlocking(void) {
    s32 status;

    if (WifiSetupSystem_QueueCleanup() == 0) {
        return 0;
    }
loop_2:
    status = WifiSetupSystem_RunCleanup();
    if (status != 1) {
        if (status == 3) {
            return 0;
        }
        goto loop_2;
    }
    return 1;
}
