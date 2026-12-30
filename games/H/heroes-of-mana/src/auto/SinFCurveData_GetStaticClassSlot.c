#include "m2c.h"

extern M2C_UNK gSinFCurveDataClass;

s32 *SinFCurveData_GetStaticClassSlot(void) {
    return &gSinFCurveDataClass;
}
