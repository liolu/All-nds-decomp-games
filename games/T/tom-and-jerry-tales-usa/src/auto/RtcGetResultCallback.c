#include "engine.h"

#include "m2c.h"

extern M2C_UNK RTCi_Bss;

typedef long s32;

extern s32 data_021b24f8;

void RtcGetResultCallback(s32 arg0) {
    M2C_FIELD(&RTCi_Bss, s32 *, 0x24) = arg0;
}
