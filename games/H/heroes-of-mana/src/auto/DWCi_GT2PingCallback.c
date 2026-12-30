#include "m2c.h"

M2C_UNK DWCi_TransportPingCallback();                      /* extern */

void DWCi_GT2PingCallback(void) {
    DWCi_TransportPingCallback();
}
