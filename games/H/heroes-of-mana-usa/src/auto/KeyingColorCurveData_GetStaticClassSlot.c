#include "m2c.h"

extern M2C_UNK gKeyingColorCurveDataClass;

s32 *KeyingColorCurveData_GetStaticClassSlot(void) {
    return &gKeyingColorCurveDataClass;
}
