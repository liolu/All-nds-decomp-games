#include "m2c.h"

extern M2C_UNK gKeyingFCurveDataClass;

s32 *KeyingFCurveData_GetStaticClassSlot(void) {
    return &gKeyingFCurveDataClass;
}
