#include "m2c.h"

extern M2C_UNK gUnitMotionDataClass;

s32 *UnitMotionData_GetStaticClassSlot(void) {
    return &gUnitMotionDataClass;
}
