#include "m2c.h"

s32 KeyingFCurvePlayer_Construct();
extern M2C_UNK gLightWaveFCurvePlayerVtable;

void *LightWaveFCurvePlayer_Construct(void *self, s32 data) {
    KeyingFCurvePlayer_Construct();
    M2C_FIELD(self, s32 **, 0)   = &gLightWaveFCurvePlayerVtable;
    M2C_FIELD(self, s32 *, 0x1C) = data;
    return self;
}
