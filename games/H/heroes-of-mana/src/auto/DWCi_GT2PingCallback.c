#include "m2c.h"

s32 DWCi_TransportPingCallback();

void DWCi_GT2PingCallback(void) {
    DWCi_TransportPingCallback();
}
