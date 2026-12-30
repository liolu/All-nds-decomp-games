#include "m2c.h"

s32 DWCi_GPConnect(s32, s32, s32 *, s32);
extern s32 DWCi_GPConnectCallback;

void DWCi_RemoteAuthCallback(s32 result, s32 param) {
    DWCi_GPConnect(result, param, &DWCi_GPConnectCallback, 2);
}
