#include "m2c.h"

s32 DWCi_TransportRecv();

void DWCi_GT2ReceivedCallback(void) {
    DWCi_TransportRecv();
}
