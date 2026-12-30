#include "m2c.h"

extern s32 sTransportInfo;

void DWCi_ShutdownTransport(void) {
    sTransportInfo = 0;
}
