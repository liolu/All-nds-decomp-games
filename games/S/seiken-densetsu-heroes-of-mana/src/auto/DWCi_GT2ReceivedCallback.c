#include "m2c.h"

M2C_UNK DWCi_TransportRecv();                      /* extern */

void DWCi_GT2ReceivedCallback(void) {
    DWCi_TransportRecv();
}
