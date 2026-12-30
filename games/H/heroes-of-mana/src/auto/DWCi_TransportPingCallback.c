#include "m2c.h"

s32 DWCi_GetConnectionAID(s32);
extern void *sTransportInfo;

void DWCi_TransportPingCallback(void *connection, s32 latency) {
    if (M2C_FIELD(sTransportInfo, s32(**)(s32, s32), 0x60C) == NULL) {
        return;
    }
    M2C_FIELD(sTransportInfo, s32(**)(s32, s32), 0x60C)(latency, DWCi_GetConnectionAID(connection));
}
