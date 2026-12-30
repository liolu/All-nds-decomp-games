#include "m2c.h"

extern M2C_UNK gLightWaveFCurveDataClass;

s32 *LightWaveFCurveData_GetStaticClassSlot(void) {
    return &gLightWaveFCurveDataClass;
}
