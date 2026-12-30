#include "m2c.h"

extern M2C_UNK gEnvelopeFCurveDataClass;

s32 *EnvelopeFCurveData_GetStaticClassSlot(void) {
    return &gEnvelopeFCurveDataClass;
}
