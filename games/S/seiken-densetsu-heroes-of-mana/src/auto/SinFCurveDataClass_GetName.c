#include "m2c.h"

extern M2C_UNK sSinFCurveDataClassName;

s32 *SinFCurveDataClass_GetName(void) {
    return &sSinFCurveDataClassName;
}
