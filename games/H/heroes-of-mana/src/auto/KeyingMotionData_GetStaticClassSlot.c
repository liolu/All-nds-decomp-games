#include "m2c.h"

extern M2C_UNK gKeyingMotionDataClass;

s32 *KeyingMotionData_GetStaticClassSlot(void) {
    return &gKeyingMotionDataClass;
}
