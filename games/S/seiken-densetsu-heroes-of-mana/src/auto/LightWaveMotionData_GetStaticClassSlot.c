#include "m2c.h"

extern M2C_UNK gLightWaveMotionDataClass;

s32 *LightWaveMotionData_GetStaticClassSlot(void) {
    return &gLightWaveMotionDataClass;
}
