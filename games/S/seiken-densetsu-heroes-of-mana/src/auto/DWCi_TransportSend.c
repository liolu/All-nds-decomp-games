#include "m2c.h"

s32 gt2Send(s32, s32, s32, s32);
s32 DWCi_GetGT2Connection();

void DWCi_TransportSend(void *connection, s32 data, s32 size, s32 reliable) {
    gt2Send(DWCi_GetGT2Connection(), data, size, reliable);
}
